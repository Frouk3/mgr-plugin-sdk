@echo off
setlocal EnableDelayedExpansion

:: Ensure MGR_PLUGIN_SDK is available
if not defined MGR_PLUGIN_SDK (
    echo Error: MGR_PLUGIN_SDK environment variable is not defined.
    echo Please set MGR_PLUGIN_SDK to your SDK path and restart.
    pause
    exit /b 1
)

:: Check if project directory environment variable is already set
if defined MGR_PLUGIN_SDK_PROJ_DIR (
    echo Project Directory: %MGR_PLUGIN_SDK_PROJ_DIR%
) else (
    set "MGR_PLUGIN_SDK_PROJ_DIR=%MGR_PLUGIN_SDK%\projects"
    setx MGR_PLUGIN_SDK_PROJ_DIR "!MGR_PLUGIN_SDK_PROJ_DIR!" >nul
    echo Projects directory was set to default: !MGR_PLUGIN_SDK_PROJ_DIR!
)

:Loop_Label
echo.
echo Options:
echo 1. Create New Project
echo 2. Change Project Directory
echo 3. Exit

set /p Nav=Select an option: 
if "%Nav%"=="1" goto Create_New_Project
if "%Nav%"=="2" goto Change_Project_Directory
if "%Nav%"=="3" goto Exit_Label
goto Loop_Label

:Create_New_Project
set "NewProjectName="
set /p NewProjectName=Enter the name of the new project: 
if not defined NewProjectName goto Loop_Label

:: Pass NewProjectName to active session environment
set "NewProjectName=%NewProjectName%"

set "TARGET_DIR=%MGR_PLUGIN_SDK_PROJ_DIR%\%NewProjectName%"

:: 1. Create target directories
if not exist "%TARGET_DIR%\build-steps" mkdir "%TARGET_DIR%\build-steps"

:: 2. Copy starter template files into project folder if they don't exist yet
if exist "%MGR_PLUGIN_SDK%\template\dllmain.cpp" (
    if not exist "%TARGET_DIR%\dllmain.cpp" (
        copy /Y "%MGR_PLUGIN_SDK%\template\dllmain.cpp" "%TARGET_DIR%\dllmain.cpp" >nul
    )
)

if exist "%MGR_PLUGIN_SDK%\template\build-steps\post-build.bat" (
    if not exist "%TARGET_DIR%\build-steps\post-build.bat" (
        copy /Y "%MGR_PLUGIN_SDK%\template\build-steps\post-build.bat" "%TARGET_DIR%\build-steps\post-build.bat" >nul
    )
)

set /p NewProjectEnv=Enter Visual Studio version (e.g., vs2022): 

:: 3. Generate project files inside project directory
pushd "%TARGET_DIR%"
"%MGR_PLUGIN_SDK%\premake5.exe" %NewProjectEnv% --file="%MGR_PLUGIN_SDK%\premake5.lua"
popd

echo.
echo Project successfully generated in: %TARGET_DIR%
goto Loop_Label

:Change_Project_Directory
set "projDir="
for /f "delims=" %%i in ('powershell -command "(New-Object -ComObject Shell.Application).BrowseForFolder(0, 'Select Project Directory', 0, 0).Self.Path"') do set "projDir=%%i"

if not defined projDir goto Loop_Label
if not exist "%projDir%" goto Loop_Label

set "MGR_PLUGIN_SDK_PROJ_DIR=%projDir%"
setx MGR_PLUGIN_SDK_PROJ_DIR "%projDir%" >nul

echo Project Directory changed to: %MGR_PLUGIN_SDK_PROJ_DIR%
goto Loop_Label

:Exit_Label
exit /b 0