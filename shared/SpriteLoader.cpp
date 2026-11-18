/*
    Plugin-SDK (Grand Theft Auto) SHARED source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "SpriteLoader.h"

#if defined(GTA3) || defined(GTAVC) || defined(GTASA)
#include "CFileLoader.h"
#endif

#if defined(GTA3) || defined(GTAVC) || defined(GTASA) || defined(GTAIV)
#include "CTxdStore.h"
#include <vector>

#ifdef GTASA
#define SPRITE2D_TEXTURE mpTexture
#else
#define SPRITE2D_TEXTURE m_pTexture
#endif

namespace plugin {
    static int32_t NumSlots = 0;
    static int32_t Index = 0;
#ifdef RAGE
    static std::vector<std::string> loadedSlotNames;
#elif RW
    static std::vector<RwTexDictionary*> loadedDictionaries;
#endif

    void SpriteLoader::Clear() {
        if (istxd) {
#ifdef RAGE
            for (auto& it : spritesMap) {
                auto tex = it.second;
                tex->Release();
            }
            for (const auto& slotName : loadedSlotNames) {
                int32_t slot = CTxdStore::FindTxdSlot(slotName.c_str());
                if (slot != -1)
                    CTxdStore::RemoveTxdSlot(slot);
            }
            loadedSlotNames.clear();
#elif RW
            for (auto dict : loadedDictionaries) {
                if (dict) {
                    RwTexDictionaryDestroy(dict);
                }
            }
            loadedDictionaries.clear();
#endif
        }
        else {
#ifdef RAGE
            for (auto& it : spritesMap) {
                auto tex = it.second;
                tex->Release();
            }
#elif RW
            for (auto& it : spritesMap) {
                auto tex = it.second;
                RwTextureDestroy(tex);
            }
#endif
        }
        spritesMap.clear();
        spritesMapIndex.clear();
#ifdef RAGE
        loadedSlotNames.clear();
#elif RW
        loadedDictionaries.clear();
#endif
        istxd = false;
        NumSlots = 0;
        Index = 0;
        mipMap = false;
#ifdef RAGE
        extension = "dds";
#else
        extension = "png";
#endif
        memUsed = 0;
    }

    bool SpriteLoader::LoadAllSpritesFromTxd(std::string const& path) {
#ifdef RAGE
        char n[64];
        while (true) {
            sprintf_s(n, "psdkslot_%d", NumSlots);
            int32_t slot = CTxdStore::FindTxdSlot(n);
            if (slot == -1) break;
            NumSlots++;
        }
        std::string slotName = n;
        NumSlots++;
        int32_t slot = CTxdStore::AddTxdSlot(slotName.c_str());
        if (!CTxdStore::LoadTxd(slot, path.c_str())) {
            CTxdStore::RemoveTxdSlot(slot);
            return false;
        }
        loadedSlotNames.push_back(slotName);
        CTxdStore::AddRef(slot);
        CTxdStore::PushCurrentTxd();
        CTxdStore::SetCurrentTxd(slot);
        for (auto& it : CTxdStore::ms_pStoredTxd->m_Entries) {
            std::string n = it.Get()->m_Name;
            std::string prefix = "pack:/";
            std::string suffix = ".dds";
            if (n.substr(0, prefix.length()) == prefix) {
                n.erase(0, prefix.length());
            }
            if (n.length() >= suffix.length() &&
                n.substr(n.length() - suffix.length()) == suffix) {
                n.erase(n.length() - suffix.length());
            }
            spritesMap.insert({ n, it.Get() });
        }
        CTxdStore::PopCurrentTxd();
#else
        auto dict = CFileLoader::LoadTexDictionary(path.c_str());
        if (!dict)
            return false;
        RwTexDictionaryForAllTextures(dict, [](RwTexture* tex, void* data) {
            auto map = (std::unordered_map<std::string, RwTexture*>*)data;
            map->insert({ tex->name, tex });
            return tex;
            }, &spritesMap);
        loadedDictionaries.push_back(dict);
#endif
        istxd = true;
        return true;
    }


#ifdef RW
    void SpriteLoader::BuildMipLevels(RwRaster* raster, uint8_t* pixels, uint32_t width, uint32_t height) {
        const RwInt32 levels = RwRasterGetNumLevels(raster);
        if (levels <= 1)
            return;

        std::vector<uint8_t> source(pixels, pixels + width * height * 4);
        uint32_t w = width;
        uint32_t h = height;

        for (RwInt32 level = 1; level < levels; level++) {
            const uint32_t nw = w > 1 ? w / 2 : 1;
            const uint32_t nh = h > 1 ? h / 2 : 1;
            std::vector<uint8_t> target(nw * nh * 4);

            for (uint32_t y = 0; y < nh; y++) {
                for (uint32_t x = 0; x < nw; x++) {
                    const uint32_t x0 = w > 1 ? x * 2 : 0;
                    const uint32_t y0 = h > 1 ? y * 2 : 0;
                    const uint32_t x1 = w > 1 ? x0 + 1 : x0;
                    const uint32_t y1 = h > 1 ? y0 + 1 : y0;

                    for (uint32_t channel = 0; channel < 4; channel++) {
                        const uint32_t sum =
                            source[(y0 * w + x0) * 4 + channel] + source[(y0 * w + x1) * 4 + channel] +
                            source[(y1 * w + x0) * 4 + channel] + source[(y1 * w + x1) * 4 + channel];
                        target[(y * nw + x) * 4 + channel] = static_cast<uint8_t>(sum / 4);
                    }
                }
            }

            if (uint8_t* dest = RwRasterLock(raster, static_cast<RwUInt8>(level), rwRASTERLOCKWRITE)) {
                memcpy(dest, target.data(), target.size());
                RwRasterUnlock(raster);
            }

            source.swap(target);
            w = nw;
            h = nh;
        }
    }
#endif

    texClass* SpriteLoader::LoadSpriteFromFolder(std::string const& file) {
        std::string fileNoExt = RemovePath(file);
        fileNoExt = RemoveExtension(fileNoExt);

        texClass* tex = nullptr;
#ifdef RW
        Image* img = nullptr;
        if (!CreateImageFromFile(file, img))
            return nullptr;

        uint32_t w = img->width;
        uint32_t h = img->height;
        uint8_t* p = img->pixels;

        int32_t flags = rwRASTERTYPETEXTURE | rwRASTERFORMAT8888;

        if (mipMap)
            flags |= rwRASTERFORMATMIPMAP | rwRASTERFORMATAUTOMIPMAP;

        RwRaster* raster = RwRasterCreate(w, h, 0, flags);
        RwUInt32* pixels = (RwUInt32*)RwRasterLock(raster, 0, rwRASTERLOCKWRITE);

        for (uint32_t i = 0; i < w * h * 4; i += 4) {
            uint8_t r = p[i + 2];
            uint8_t g = p[i + 1];
            uint8_t b = p[i];

            p[i + 2] = b;
            p[i + 1] = g;
            p[i] = r;
        }

        memcpy(pixels, p, w * h * 4);
        RwRasterUnlock(raster);

        if (mipMap)
            BuildMipLevels(raster, p, w, h);

        tex = RwTextureCreate(raster);
        RwTextureSetFilterMode(tex, mipMap ? rwFILTERLINEARMIPLINEAR : rwFILTERLINEAR);

        RwTextureSetMipmapping(mipMap);
        RwTextureSetAutoMipmapping(mipMap);

        memset(tex->name, 0, 32);
        fileNoExt.copy(tex->name, 32);

        img->Release();

        memUsed += w * h * 4;
#else
        tex = rage::grcTextureFactoryPC::GetInstance()->CreateFromFile(file.c_str(), nullptr);

        memUsed += tex->m_Width, tex->m_Height * 4;
#endif

        spritesMap.insert({ fileNoExt, tex });
        spritesMapIndex.insert({ Index++, tex });

        return tex;
    }

    bool SpriteLoader::LoadAllSpritesFromFolder(std::string const& path) {
        auto files = GetAllFilesInFolder(path, "." + extension);
        for (auto& file : files) {
            LoadSpriteFromFolder(path + "\\" + file);
        }

        istxd = false;

        return true;
    }

    CSprite2d SpriteLoader::GetSprite(std::string const& name) {
        CSprite2d sprite = {};
        auto s = spritesMap.find(name);
        if (s != spritesMap.end())
            sprite.SPRITE2D_TEXTURE = s->second;
        
        return sprite;
    }

    CSprite2d SpriteLoader::GetSprite(uint32_t id) {
        CSprite2d sprite = {};

        auto s = spritesMapIndex.find(id);
        if (s != spritesMapIndex.end())
            sprite.SPRITE2D_TEXTURE = s->second;

        return sprite;
    }

    texClass* SpriteLoader::GetTex(std::string const& name) {
        auto s = spritesMap.find(name);
        if (s != spritesMap.end())
            return s->second;
        return nullptr;
    }

    void SpriteLoader::SetMipMapOn(bool on) {
        mipMap = on;
    }

    void SpriteLoader::SetExtension(std::string const& ext) {
        extension = ext;
    }

    uint32_t SpriteLoader::GetMemoryUsed() {
        return memUsed / (1024 * 1024);
    }
}
#endif
