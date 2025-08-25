@echo off
echo Building Pakistan Browser...
echo.

REM Create build directory
if not exist build mkdir build
cd build

REM Configure with CMake
echo Configuring with CMake...
cmake .. -DCMAKE_BUILD_TYPE=Release

REM Build the project
echo Building the project...
cmake --build . --config Release

echo.
echo Build complete! The Pakistan Browser executable should be in the build directory.
echo.
pause