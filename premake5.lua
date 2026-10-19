-- premake5.lua
local projectName = os.getenv("NewProjectName") or "MGRPluginFramework"

workspace (projectName)
    location (_WORKING_DIR)
    architecture "x86"
    configurations { "Release" }

project (projectName)
    kind "SharedLib"
    language "C++"
    cppdialect "C++20"
    targetextension ".asi"
    characterset "MBCS"
    staticruntime "On"
    rtti "Off"
    targetname (projectName)

    linkoptions { "/OPT:REF", "/OPT:ICF" }
    buildoptions { "/Ob2", "/MT", "/permissive-" } 

    local sdk = "$(MGR_PLUGIN_SDK)"

    files {
        _WORKING_DIR .. "/dllmain.cpp",
        _WORKING_DIR .. "/build-steps/post-build.bat",
        sdk .. "/SafeHook/hde/hde32.c",
        sdk .. "/SafeHook/hde/hde64.c"
    }

    includedirs {
        sdk,
        sdk .. "/game/Criware/",
        sdk .. "/shared",
        sdk .. "/game/Havok",
        sdk .. "/game",
        sdk .. "/shared/dxsdk/"
    }

    libdirs {
        sdk .. "/shared/dxsdk/"
    }

    defines {
        "INJECTOR_GVM_DUMMY",
        "WIN32",
        (projectName):upper() .. "_EXPORTS",
        "_WINDOWS",
        "_USRDLL"
    }

    filter "configurations:Release"
        optimize "Size"
        symbols "On"

    filter "system:windows"
        systemversion "latest"
        postbuildcommands {
            'call "$(ProjectDir)build-steps\\post-build.bat" "$(TargetPath)"'
        }