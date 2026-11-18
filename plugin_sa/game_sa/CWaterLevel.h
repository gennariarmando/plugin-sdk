/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "RenderWare.h"
#include "CVector.h"
#include "CObject.h"

struct CRenPar
{
    float m_Z;
    float m_BigWaves;
    float m_SmallWaves;
    Int8 m_FlowX;
    Int8 m_FlowY;
};
VALIDATE_OFFSET(CRenPar, m_Z, 0x0);
VALIDATE_OFFSET(CRenPar, m_BigWaves, 0x4);
VALIDATE_OFFSET(CRenPar, m_SmallWaves, 0x8);
VALIDATE_OFFSET(CRenPar, m_FlowX, 0xC);
VALIDATE_OFFSET(CRenPar, m_FlowY, 0xD);
VALIDATE_SIZE(CRenPar, 0x10);

struct CWaterVertex
{
    Int16 m_X;
    Int16 m_Y;
    CRenPar m_P;
};
VALIDATE_OFFSET(CWaterVertex, m_X, 0x0);
VALIDATE_OFFSET(CWaterVertex, m_Y, 0x2);
VALIDATE_OFFSET(CWaterVertex, m_P, 0x4);
VALIDATE_SIZE(CWaterVertex, 0x14);

struct CWaterTriangle
{
    Int16 Index1;
    Int16 Index2;
    Int16 Index3;
    UInt16 bToBeRendered : 1;
    UInt16 bInvisible : 1;
    UInt16 bLimitedDepth : 1;
};
VALIDATE_OFFSET(CWaterTriangle, Index1, 0x0);
VALIDATE_OFFSET(CWaterTriangle, Index2, 0x2);
VALIDATE_OFFSET(CWaterTriangle, Index3, 0x4);
VALIDATE_SIZE(CWaterTriangle, 0x8);

struct CWaterQuad
{
    Int16 Index1;
    Int16 Index2;
    Int16 Index3;
    Int16 Index4;
    UInt16 bToBeRendered : 1;
    UInt16 bInvisible : 1;
    UInt16 bLimitedDepth : 1;
};
VALIDATE_OFFSET(CWaterQuad, Index1, 0x0);
VALIDATE_OFFSET(CWaterQuad, Index2, 0x2);
VALIDATE_OFFSET(CWaterQuad, Index3, 0x4);
VALIDATE_OFFSET(CWaterQuad, Index4, 0x6);
VALIDATE_SIZE(CWaterQuad, 0xA);

enum eBeachToy : int32_t
{
    BEACHTOY_BEACHBALL = 0x1,
    BEACHTOY_LOUNGE_WOOD_UP = 0x2,
    BEACHTOY_LOUNGE_TOWEL_UP = 0x3,
    BEACHTOY_LOUNGE_WOOD_DN = 0x4,
    BEACHTOY_LOUNGE_ANY = 0x5,
    BEACHTOY_LOTION = 0x6,
    BEACHTOY_BEACHTOWEL01 = 0x7,
    BEACHTOY_BEACHTOWEL02 = 0x8,
    BEACHTOY_BEACHTOWEL03 = 0x9,
    BEACHTOY_BEACHTOWEL04 = 0xA,
    BEACHTOY_BEACHTOWEL_ANY = 0xB,
};

class CWaterLevel
{
public:
    static Int32 &m_nNumOfWaterTriangles;
    static Int32 &m_nNumOfWaterQuads;
    static Int32 &m_nNumOfWaterVertices;
    static Int32 &m_nWaterConfiguration;
    static Int32 &m_nNumWaterZonePolys;
    static std::array<CWaterVertex, 1021> &m_aVertices;
    static std::array<CWaterQuad, 301> &m_aQuads;
    static std::array<CWaterTriangle, 6> &m_aTriangles;
    static UInt32 &m_nWaterTimeOffset;
    static float &m_CurrentFlowX;
    static float &m_CurrentFlowY;
    static float &m_CurrentDesiredFlowX;
    static float &m_CurrentDesiredFlowY;
    static Int32 &DETAILEDWATERDIST;

public:
    static void AddWaveToResult(float x, float y, float *pWaterZ, float BigWavesAmpl, float SmallWavesAmpl, CVector *pNormal);
    static void AddWaveToResult(int32_t x, int32_t y, float *pWaterZ, float BigWavesAmpl, float SmallWavesAmpl);
    static void BlockHit(int32_t BlockX, int32_t BlockY);
    static void CalculateWavesOnlyForCoordinate(int32_t X, int32_t Y, float BigWavesAmpl, float SmallWavesAmpl, float *pResultHeight);
    static void ChangeWaterConfiguration(int32_t NewWaterConfig);
    static CObject *CreateBeachToy(const CVector *pos, eBeachToy beachToy);
    static void FindNearestWaterAndItsFlow();
    static bool GetWaterLevel(
        float x,
        float y,
        float z,
        float *pWaterZ,
        bool bForceResult,
        CVector *pNormal);
    static bool GetWaterLevelNoWaves(float x, float y, float z, float *pWaterZ);
    static void PreRenderWater();
    static void RenderAndEmptyRenderBuffer();

    static void RenderTransparentWater();

    static void RenderWater();

    static void RenderWaterFog();
    static void ScanThroughBlocks();
    static void SetCameraRange();
    static void WaterLevelInitialise();
    static void Shutdown();
};
VALIDATE_SIZE(CWaterLevel, 0x1);

extern RwTexture *TexWaterClear256;
extern RwTexture *TexSeabd32;
extern RwTexture *TexWaterWake;
