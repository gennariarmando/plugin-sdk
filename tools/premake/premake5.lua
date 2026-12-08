newoption { trigger = "pluginsdkdir", description = "Plugin-SDK directory path (optional)" }


-- process and validate input args
if _ACTION then
    _ACTION = string.lower(_ACTION)
end


sdkdir = _OPTIONS["pluginsdkdir"]
if sdkdir == nil then
    sdkdir = os.getenv("PLUGIN_SDK_DIR")
end
if sdkdir == nil or sdkdir == "" then
    print("ERROR!\nCan't locate Plugin-SDK directory\n")
    os.exit(1)
end
sdkdir = path.translate(sdkdir)


function deleteAllFoldersWithName(pathToDir, folderName)
    pathToDir = path.translate(pathToDir, "/")
    if os.host() == "windows" then
        os.execute("for /d /r \"" .. pathToDir .. "\" %d in (" .. folderName .. ") do @if exist \"%d\" rd /s/q \"%d\" >nul 2>&1")
    else
        os.execute("find \"" .. pathToDir .. "\" -type d -name \"" .. folderName .. "\" -exec rm -rf {} + >/dev/null 2>&1")
    end
end


function cleanProjectsDirectory(pathToDir)
    pathToDir = path.translate(pathToDir, "/")
    for _, pattern in ipairs({ "*.sln", "*.slnx", "*.suo", "*.sdf", "*.opensdf", "*.vcxproj", "*.vcxproj.filters", "*.vcxproj.user" }) do
        os.execute("del /s \"" .. pathToDir .. "\\" .. pattern .. "\" >nul 2>&1")
    end
    deleteAllFoldersWithName(pathToDir, "obj")
end

function projectFile(projectPath, fileName)
    return (projectPath .. "/" .. fileName)
end

function gameFile(projectPath, gameName, fileName)
    return (projectPath .. "/" .. gameName .. "/" .. fileName)
end

function gameFileTaskAtoZ(projectPath, gameName, fileName)
    local alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    local strary = {}
    for i = 1, #alphabet do
        local c = alphabet:sub(i,i)
        strary[i] = (projectPath .. "/" .. gameName .. "/" .. fileName .. c .. "*.*")
    end
    return strary
end

function getCorrectFolderNames(projName, gameName)
    local projFolder = projName
    local gameFolder = gameName
    
    local projLower = string.lower(projName)
    if projLower == "plugin_ii" then projFolder = "plugin_II"
    elseif projLower == "plugin_iii" then projFolder = "plugin_III"
    elseif projLower == "plugin_vc" then projFolder = "plugin_vc"
    elseif projLower == "plugin_sa" then projFolder = "plugin_sa"
    elseif projLower == "plugin_iv" then projFolder = "plugin_IV"
    elseif projLower == "plugin_iii_unreal" then projFolder = "plugin_iii_unreal"
    elseif projLower == "plugin_vc_unreal" then projFolder = "plugin_vc_unreal"
    elseif projLower == "plugin_sa_unreal" then projFolder = "plugin_sa_unreal"
    end
    
    if gameName then
        local gameLower = string.lower(gameName)
        if gameLower == "game_ii" then gameFolder = "game_II"
        elseif gameLower == "game_iii" then gameFolder = "game_III"
        elseif gameLower == "game_vc" then gameFolder = "game_vc"
        elseif gameLower == "game_sa" then gameFolder = "game_sa"
        elseif gameLower == "game_iv" then gameFolder = "game_IV"
        elseif gameLower == "game_iii_unreal" then gameFolder = "game_iii_unreal"
        elseif gameLower == "game_vc_unreal" then gameFolder = "game_vc_unreal"
        elseif gameLower == "game_sa_unreal" then gameFolder = "game_sa_unreal"
        end
    end
    
    return projFolder, gameFolder
end

function setToolset()
    systemversion "latest"
    buildoptions "/std:c++latest"
end

function pluginSdkStaticLibProject(projectName, sdkdir, outName, isPluginProject, gameName)
    print("Generating project \"" .. projectName .. "\"...")
    
    local folderName, gameFolder = getCorrectFolderNames(projectName, gameName)
    local projectPath = path.translate(sdkdir .. "/games/" .. folderName, "/")
    
    local origProjectName = projectName
    projectName = folderName
    gameName = gameFolder
    
    projNameLower = string.lower(origProjectName)
    
    project (origProjectName)
    language "C++"

    if projNameLower:sub(-#"_unreal") == "_unreal" then
        architecture "x64"
        defines "_WIN64"
    else
        architecture "x32"
    end
    characterset "MBCS"
    staticruntime "On"

    cppdialect "C++latest"
    defines { "_CRT_NON_CONFORMING_SWPRINTFS", "_SILENCE_CXX17_CODECVT_HEADER_DEPRECATION_WARNING" }
    buildoptions { "/sdl-" }
    multiprocessorcompile "On"
    disablewarnings "4073" -- "initializers put in library initialization area"
    fatalwarnings "4996" -- "This function or variable may be unsafe. Consider using *_s"

    if isPluginProject then
        externalincludedirs { "$(IncludePath)", "$(PLUGIN_SDK_DIR)\\vendor\\dxsdk" }
        defines "_DX9_SDK_INSTALLED"
    end

    if isPluginProject then
        if projNameLower == "plugin_ii" then
            defines { "GTA2", "PLUGIN_SGV_96EN", "GBH" }
            defines "_CRT_SECURE_NO_WARNINGS" --TODO: instead warning 4966 should be suppressed for files in game_II\d3d
        elseif projNameLower == "plugin_iii" then
            defines { "GTA3", "PLUGIN_SGV_10EN", "RW" }
        elseif projNameLower == "plugin_vc" then
            defines { "GTAVC", "PLUGIN_SGV_10EN", "RW" }
        elseif projNameLower == "plugin_sa" then
            defines { "GTASA", "PLUGIN_SGV_10US", "RW" }
        elseif projNameLower == "plugin_iv" then
            defines { "GTAIV", "PLUGIN_SGV_CE", "RAGE" }
        elseif projNameLower == "plugin_iii_unreal" then
            defines { "GTA3_UNREAL", "PLUGIN_UNREAL", "UNREAL", "NOASM", "RWINT32FROMFLOAT" }
        elseif projNameLower == "plugin_vc_unreal" then
            defines { "GTAVC_UNREAL", "PLUGIN_UNREAL", "UNREAL", "NOASM", "RWINT32FROMFLOAT" }
        elseif projNameLower == "plugin_sa_unreal" then
            defines { "GTASA_UNREAL", "PLUGIN_UNREAL", "UNREAL", "NOASM", "RWINT32FROMFLOAT" }
        end
    end

    filter "Release"
        optimize "On"
        if linktimeoptimization then linktimeoptimization "On" end
        symbols "Off"
    filter "zDebug"
        symbols "On"
        defines "DEBUG"
    filter {}

    targetdir "$(PLUGIN_SDK_DIR)/output/lib"
    filter "Release"
        objdir "!$(PLUGIN_SDK_DIR)/output/obj/%{prj.name}/Release"
        targetname (outName)
    filter "zDebug"
        objdir "!$(PLUGIN_SDK_DIR)/output/obj/%{prj.name}/Debug"
        targetname (outName .. "_d")
    filter {}
    targetextension ".lib"

    setToolset()
    kind "StaticLib"
    filter "zDebug"
        symbols "On"
    filter {}

    if isPluginProject then
        os.mkdir(projectPath)
        location (projectPath)

        includedirs {
            ("$(PLUGIN_SDK_DIR)/games/" .. projectName),
            ("$(PLUGIN_SDK_DIR)/games/" .. projectName .. "/" .. gameName),
            ("$(PLUGIN_SDK_DIR)/games/" .. projectName .. "/" .. gameName .. "/enums"),
            ("$(PLUGIN_SDK_DIR)/games/" .. projectName .. "/" .. gameName .. "/rw"),
            "$(PLUGIN_SDK_DIR)/vendor",
            "$(PLUGIN_SDK_DIR)/vendor/safetyhook",
            "$(PLUGIN_SDK_DIR)/shared",
            "$(PLUGIN_SDK_DIR)/shared/game"
        }

        -- shared files
        files {
            (projectPath .. "/**.h"),
            (projectPath .. "/**.cpp"),
            (sdkdir .. "/shared/**.h"),
            (sdkdir .. "/shared/**.cpp"),
            (sdkdir .. "/vendor/hooking/**.cpp"),
            (sdkdir .. "/vendor/hooking/**.h"),
            (sdkdir .. "/vendor/injector/**.hpp"),
            (sdkdir .. "/vendor/safetyhook/**.cpp"),
            (sdkdir .. "/vendor/safetyhook/**.hpp"),
            (sdkdir .. "/vendor/safetyhook/**.c"),
        }

        -- game files
        vpaths {
            ["shared/*"] = (projectFile(sdkdir, "shared/**.*")),

            [(gameName .. "/Animation")] = { (gameFile(projectPath, gameName, "Anim*.*")),
                                             (gameFile(projectPath, gameName, "CAnim*.*")) },

            [(gameName .. "/Audio")] =     { (gameFile(projectPath, gameName, "CAE*.*")) },

            [(gameName .. "/Collision")] = { (gameFile(projectPath, gameName, "CCol*.*")),
                                             (gameFile(projectPath, gameName, "CBox.*")),
                                             (gameFile(projectPath, gameName, "CLines.*")),
                                             (gameFile(projectPath, gameName, "CSphere.*")),
                                             (gameFile(projectPath, gameName, "tColSurface.*")),
                                             (gameFile(projectPath, gameName, "CBoundingBox.*")) },

            [(gameName .. "/Core")] =      { (gameFile(projectPath, gameName, "CKeyGen.*")),
                                             (gameFile(projectPath, gameName, "CLink.*")),
                                             (gameFile(projectPath, gameName, "CLinkList.*")),
                                             (gameFile(projectPath, gameName, "CMatrix.*")),
                                             (gameFile(projectPath, gameName, "CMatrixLink.*")),
                                             (gameFile(projectPath, gameName, "COctTree.*")),
                                             (gameFile(projectPath, gameName, "COctTreeBase.*")),
                                             (gameFile(projectPath, gameName, "CPool.*")),
                                             (gameFile(projectPath, gameName, "CPtrList*.*")),
                                             (gameFile(projectPath, gameName, "CPtrNode*.*")),
                                             (gameFile(projectPath, gameName, "CQuadTreeNode.*")),
                                             (gameFile(projectPath, gameName, "CQuaternion.*")),
                                             (gameFile(projectPath, gameName, "CRect.*")),
                                             (gameFile(projectPath, gameName, "CStore.*")),
                                             (gameFile(projectPath, gameName, "List_c.*")),
                                             (gameFile(projectPath, gameName, "ListItem_c.*")),
                                             (gameFile(projectPath, gameName, "SArray.*")) },

            [(gameName .. "/Entity")] =    { (gameFile(projectPath, gameName, "CEntity.*")),
                                             (gameFile(projectPath, gameName, "CBuilding.*")),
                                             (gameFile(projectPath, gameName, "CPhysical.*")),
                                             (gameFile(projectPath, gameName, "CPlaceable.*")),
                                             (gameFile(projectPath, gameName, "CTreadable.*")),
                                             (gameFile(projectPath, gameName, "CAnimatedBuilding.*")) },

            [(gameName .. "/Entity/Dummy")] = { (gameFile(projectPath, gameName, "CDummy.*")),
                                             (gameFile(projectPath, gameName, "CDummyObject.*")),
                                             (gameFile(projectPath, gameName, "CDummyPed.*")) },

            [(gameName .. "/Entity/Object")] = { (gameFile(projectPath, gameName, "CObject.*")),
                                             (gameFile(projectPath, gameName, "CCutsceneObject.*")),
                                             (gameFile(projectPath, gameName, "CHandObject.*")),
                                             (gameFile(projectPath, gameName, "CProjectile.*")),
                                             (gameFile(projectPath, gameName, "CCutsceneHead.*")) },

            [(gameName .. "/Entity/Ped")] = { (gameFile(projectPath, gameName, "CPed.*")),
                                             (gameFile(projectPath, gameName, "CCivilianPed.*")),
                                             (gameFile(projectPath, gameName, "CCopPed.*")),
                                             (gameFile(projectPath, gameName, "CEmergencyPed.*")),
                                             (gameFile(projectPath, gameName, "CPlayerPed.*")) },

            [(gameName .. "/Entity/Vehicle")] = { (gameFile(projectPath, gameName, "CVehicle.*")),
                                             (gameFile(projectPath, gameName, "CAutomobile.*")),
                                             (gameFile(projectPath, gameName, "CBike.*")),
                                             (gameFile(projectPath, gameName, "CBmx.*")),
                                             (gameFile(projectPath, gameName, "CBoat.*")),
                                             (gameFile(projectPath, gameName, "CHeli.*")),
                                             (gameFile(projectPath, gameName, "CMonsterTruck.*")),
                                             (gameFile(projectPath, gameName, "CPlane.*")),
                                             (gameFile(projectPath, gameName, "CQuadBike.*")),
                                             (gameFile(projectPath, gameName, "CTrailer.*")),
                                             (gameFile(projectPath, gameName, "CTrain.*")) },

            [(gameName .. "/Enums")] =     { (gameFile(projectPath, gameName, "e*.*")),
                                             (gameFile(projectPath, gameName, "tParticleType.*")) },

            [(gameName .. "/Fx")] =        { (gameFile(projectPath, gameName, "Fx*.*")) },

            [(gameName .. "/Models")] =    { (gameFile(projectPath, gameName, "*ModelInfo.*")) },

            [(gameName .. "/Plugins")] =   { (gameFile(projectPath, gameName, "JPegCompress.*")),
                                             (gameFile(projectPath, gameName, "NodeName.*")),
                                             (gameFile(projectPath, gameName, "PipelinePlugin.*")) },

            [(gameName .. "/RenderWare")] = { (gameFile(projectPath, gameName, "RenderWare.*")),
                                             (gameFile(projectPath, gameName, "D3D*.*")) },

            [(gameName .. "/RenderWare/rw")] = (gameFile(projectPath, gameName, "rw/*.*")),

            [(gameName .. "/Scripts")] =   { (gameFile(projectPath, gameName, "CRunningScript.*")),
                                             (gameFile(projectPath, gameName, "CTheScripts.*")) },

            [(gameName .. "/Tasks/TaskTypes")] = { (gameFileTaskAtoZ(projectPath, gameName, "CTaskSimple")),
                                             (gameFileTaskAtoZ(projectPath, gameName, "CTaskComplex")),
                                             (gameFile(projectPath, gameName, "CTaskGang*.*")),
                                             (gameFile(projectPath, gameName, "CTaskGoTo*.*")),
                                             (gameFile(projectPath, gameName, "CTaskInterior*.*")),
                                             (gameFile(projectPath, gameName, "CTaskLean*.*")) },

            [(gameName .. "/Tasks")] =     { (gameFile(projectPath, gameName, "CTask.*")),
                                             (gameFile(projectPath, gameName, "CTaskComplex.*")),
                                             (gameFile(projectPath, gameName, "CTaskManager.*")),
                                             (gameFile(projectPath, gameName, "CTaskSimple.*")),
                                             (gameFile(projectPath, gameName, "CTaskTimer.*")) }
        }

        -- plugin_[game].h
        vpaths {
            [""] = (projectFile(projectPath, "plugin*.h"))
        }

        -- precompiled header
        pchheader "stdafx.h"
        forceincludes "stdafx.h"
        pchsource (path.getrelative(path.getabsolute("."), sdkdir .. "/shared/stdafx.cpp"))

        filter "files:**stdafx.cpp"
            defines "USE_PCH"

        local projDir = path.getrelative(path.getabsolute("."), sdkdir .. "/games/" .. projectName)
        local gameFiles = projDir .. "/" .. gameName .. "/**"
        local attractorFiles = projDir .. "/game_vc/CPed*Attractor*" -- files using _HAS_ITERATOR_DEBUGGING macro

        filter { "files:" .. gameFiles, "files:not " .. attractorFiles}
            defines "USE_PCH"

        filter ("files:not " .. gameFiles)
            enablepch "Off"

        filter ("files:" .. attractorFiles)
            enablepch "Off"

        filter {}
    else
        location (projectPath)
        files {
            (projectPath .. "\\**.h"),
            (projectPath .. "\\**.cpp")
        }
    end
end

function generatePrecompiledHeader(directory, create)
    directory = path.translate(directory, "/")
    local headerFilename = path.join(directory, "stdafx.h")
    local sourceFilename = path.join(directory, "stdafx.cpp")

    -- remove old files
    os.remove(headerFilename)
    os.remove(sourceFilename)

    if create == false then
        return
    end

    print("Generating precompiled header files...")

    -- generate stdafx.h
    local header = "// This file was generated by Premake\n";

    local script_dir = path.getdirectory(_SCRIPT)
    local templateFile = io.open(path.join(script_dir, "stdafx_template.h"), "r")
    if not templateFile then
        error("Could not find stdafx_template.h in " .. script_dir)
    end
    header = header .. templateFile:read("*all")
    templateFile:close()

    -- gather include files
    local fileList = {}
    function collect(dir, excludes)
        local f = os.matchfiles(sdkdir .. "/" .. dir .. "/**.h*")
        for i=1, #f do
            local p = path.getrelative(directory, f[i]):gsub("\\", "/")

            local excluded = false
            for j=1, #excludes do
                local excl = excludes[j]:gsub("\\", "/")
                if string.find(p, excl) then
                    excluded = true
                    break
                end
            end

            if excluded == false then
                fileList[#fileList + 1] = p
            end
        end
    end
    collect("vendor/hooking", {})
    collect("vendor/injector", {"/gvm/"})
    collect("vendor/modutils", {})
    collect("vendor/safetyhook", {})
    collect("shared", {})
    collect("vendor/bass", {})
    collect("vendor/stb", {})
    table.sort(fileList)

    local includesList = ""
    for i=1, #fileList do
        if i > 1 then includesList = includesList .. '\n' end
        includesList = includesList .. '    #include "' .. fileList[i] .. '"'
    end
    header = header:gsub("GENERATED_LIST", includesList);

    -- stdafx.h file
    local file = io.open(headerFilename, 'w')
    file:write(header)
    file:close()

    -- stdafx.cpp file
    file = io.open(sourceFilename, 'w')
    file:write('#include "stdafx.h"\n')
    file:close()
end


-- execute
print("Deleting temporary files...")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_SA")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_VC")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_III")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_II")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_IV")

cleanProjectsDirectory(sdkdir .. "/games/Plugin_SA_Unreal")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_VC_Unreal")
cleanProjectsDirectory(sdkdir .. "/games/Plugin_III_Unreal")

os.remove(sdkdir .. "/plugin.sln")
os.remove(sdkdir .. "/plugin.slnx")
os.remove(sdkdir .. "/plugin.suo")
os.remove(sdkdir .. "/plugin.sdf")
deleteAllFoldersWithName(sdkdir, ".vs")
generatePrecompiledHeader(sdkdir .. "/shared", false)

if _ACTION ~= "clean" then
    print("\nGenerating Plugin-SDK solution:")
    generatePrecompiledHeader(sdkdir .. "/shared", true)

    workspace "plugin"
        location (sdkdir)
        configurations { "Release", "zDebug" }

    group ""
        pluginSdkStaticLibProject("Plugin_II",         sdkdir, "Plugin_II",         true, "Game_II")
        pluginSdkStaticLibProject("Plugin_III",        sdkdir, "Plugin_III",        true, "Game_III")
        pluginSdkStaticLibProject("Plugin_VC",         sdkdir, "Plugin_VC",         true, "Game_VC")
        pluginSdkStaticLibProject("Plugin_SA",         sdkdir, "Plugin",            true, "Game_SA")
        pluginSdkStaticLibProject("Plugin_IV",         sdkdir, "Plugin_IV",         true, "Game_IV")
        pluginSdkStaticLibProject("Plugin_III_Unreal", sdkdir, "Plugin_III_Unreal", true, "Game_III_Unreal")
        pluginSdkStaticLibProject("Plugin_VC_Unreal",  sdkdir, "Plugin_VC_Unreal",  true, "Game_VC_Unreal")
        pluginSdkStaticLibProject("Plugin_SA_Unreal",  sdkdir, "Plugin_Unreal",     true, "Game_SA_Unreal")

    print("")
end
