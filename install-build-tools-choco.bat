@echo off
echo Installing Build Tools for Pakistan Browser using Chocolatey...
echo.

REM Check if chocolatey is installed
choco --version >nul 2>&1
if %errorlevel% neq 0 (
    echo Chocolatey not found. Installing Chocolatey first...
    echo.
    
    REM Install Chocolatey
    @"%SystemRoot%\System32\WindowsPowerShell\v1.0\powershell.exe" -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "iex ((New-Object System.Net.WebClient).DownloadString('https://chocolatey.org/install.ps1'))" && SET "PATH=%PATH%;%ALLUSERSPROFILE%\chocolatey\bin"
    
    if %errorlevel% neq 0 (
        echo Failed to install Chocolatey. Please install manually from https://chocolatey.org/install
        pause
        exit /b 1
    )
)

echo Found/Installed Chocolatey. Installing development tools...
echo.

REM Install Visual Studio Build Tools
echo Installing Visual Studio Build Tools...
choco install visualstudio2022buildtools --params "--add Microsoft.VisualStudio.Workload.VCTools --includeRecommended" -y

REM Install Qt5
echo Installing Qt5...
choco install qt-opensource -y

REM Install Git
echo Installing Git...
choco install git -y

REM Install CMake
echo Installing CMake...
choco install cmake -y

REM Install MinGW as backup compiler
echo Installing MinGW...
choco install mingw -y

echo.
echo Installation complete!
echo.
echo IMPORTANT: You need to restart your command prompt or computer
echo to ensure all environment variables are properly set.
echo.
echo After restart, you can build Pakistan Browser by running:
echo   build-pakistan-browser.bat
echo.
pause