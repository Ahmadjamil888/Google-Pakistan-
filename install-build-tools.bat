@echo off
echo Installing Build Tools for Pakistan Browser...
echo.

REM Check if we have winget (Windows Package Manager)
winget --version >nul 2>&1
if %errorlevel% neq 0 (
    echo Winget not found. Installing winget first...
    echo Please install Microsoft App Installer from Microsoft Store or download winget manually.
    echo Then run this script again.
    pause
    exit /b 1
)

echo Found winget. Installing development tools...
echo.

REM Install Visual Studio Build Tools (includes MSVC compiler)
echo Installing Visual Studio Build Tools...
winget install Microsoft.VisualStudio.2022.BuildTools --silent --accept-package-agreements --accept-source-agreements

REM Install Git (if not already installed)
echo Installing Git...
winget install Git.Git --silent --accept-package-agreements --accept-source-agreements

REM Install Qt 5.15 (Open Source)
echo Installing Qt...
winget install Qt.Qt --silent --accept-package-agreements --accept-source-agreements

REM Install CMake (already installed but ensure latest version)
echo Updating CMake...
winget install Kitware.CMake --silent --accept-package-agreements --accept-source-agreements

echo.
echo Installation complete!
echo.
echo IMPORTANT: You may need to restart your command prompt or computer
echo to ensure all environment variables are properly set.
echo.
echo After restart, you can build Pakistan Browser by running:
echo   build-pakistan-browser.bat
echo.
pause