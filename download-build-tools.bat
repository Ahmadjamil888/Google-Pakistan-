@echo off
echo Downloading Build Tools for Pakistan Browser...
echo.

REM Create downloads directory
if not exist downloads mkdir downloads
cd downloads

echo Downloading Visual Studio Build Tools...
powershell -Command "Invoke-WebRequest -Uri 'https://aka.ms/vs/17/release/vs_buildtools.exe' -OutFile 'vs_buildtools.exe'"

echo Downloading Qt Online Installer...
powershell -Command "Invoke-WebRequest -Uri 'https://download.qt.io/official_releases/online_installers/qt-unified-windows-x64-online.exe' -OutFile 'qt-installer.exe'"

echo Downloading Git...
powershell -Command "Invoke-WebRequest -Uri 'https://github.com/git-scm/git/releases/download/v2.42.0.windows.2/Git-2.42.0.2-64-bit.exe' -OutFile 'git-installer.exe'"

echo Downloading CMake...
powershell -Command "Invoke-WebRequest -Uri 'https://github.com/Kitware/CMake/releases/download/v3.27.7/cmake-3.27.7-windows-x86_64.msi' -OutFile 'cmake-installer.msi'"

echo.
echo Downloads complete! Please install in this order:
echo.
echo 1. Run vs_buildtools.exe
echo    - Select "C++ build tools" workload
echo    - Include Windows 10/11 SDK
echo.
echo 2. Run git-installer.exe (use default settings)
echo.
echo 3. Run cmake-installer.msi (use default settings)
echo.
echo 4. Run qt-installer.exe
echo    - Create Qt account (free)
echo    - Install Qt 5.15.2 with MinGW compiler
echo    - Make sure to select "Qt 5.15.2" and "MinGW 8.1.0 64-bit"
echo.
echo After installation, restart your computer and run build-pakistan-browser.bat
echo.
pause