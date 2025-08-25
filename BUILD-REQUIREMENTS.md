# Pakistan Browser - Build Requirements

To build Pakistan Browser on Windows, you need to install the following development tools:

## Required Software

### 1. Qt Development Framework
**Download Qt 5.15 or newer:**
- Go to: https://www.qt.io/download-qt-installer
- Download Qt Online Installer
- Install Qt 5.15.2 (LTS) or newer
- Make sure to select:
  - Qt 5.15.2 → MinGW 8.1.0 64-bit (or MSVC 2019 64-bit)
  - Qt 5.15.2 → Qt WebEngine
  - Developer and Designer Tools → CMake
  - Developer and Designer Tools → MinGW 8.1.0 64-bit

### 2. C++ Compiler (Choose one)

#### Option A: MinGW (Recommended for beginners)
- Included with Qt installer (select MinGW 8.1.0 64-bit)

#### Option B: Visual Studio Community
- Download from: https://visualstudio.microsoft.com/vs/community/
- Install with "Desktop development with C++" workload
- Includes MSVC compiler and Windows SDK

### 3. CMake
- Download from: https://cmake.org/download/
- Or install via Qt installer (recommended)

## Build Instructions

### After Installing Requirements:

1. **Open Qt Command Prompt:**
   - Start Menu → Qt → Qt 5.15.2 (MinGW 8.1.0 64-bit) → Qt 5.15.2 (MinGW 8.1.0 64-bit)
   - Or for MSVC: Start Menu → Visual Studio 2019 → x64 Native Tools Command Prompt

2. **Navigate to project directory:**
   ```cmd
   cd C:\Users\Admin\Desktop\browser\otter-browser
   ```

3. **Create build directory:**
   ```cmd
   mkdir build
   cd build
   ```

4. **Configure with CMake:**
   ```cmd
   cmake .. -G "MinGW Makefiles"
   ```
   Or for Visual Studio:
   ```cmd
   cmake .. -G "Visual Studio 16 2019" -A x64
   ```

5. **Build the project:**
   ```cmd
   cmake --build . --config Release
   ```

## Alternative: Pre-built Binaries

If you prefer not to build from source, you can:

1. **Use original Otter Browser** and manually apply the Pakistani theme
2. **Wait for pre-built Pakistan Browser binaries** (coming soon)
3. **Use a Linux environment** (WSL) where build tools are easier to install

## Quick Setup Script

After installing Qt and MinGW, you can use this script:

```batch
@echo off
echo Setting up Pakistan Browser build environment...

REM Add Qt and MinGW to PATH (adjust paths as needed)
set PATH=C:\Qt\5.15.2\mingw81_64\bin;C:\Qt\Tools\mingw810_64\bin;C:\Qt\Tools\CMake_64\bin;%PATH%

echo Building Pakistan Browser...
mkdir build 2>nul
cd build
cmake .. -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release
cmake --build . --config Release

echo Build complete!
pause
```

## Troubleshooting

### Common Issues:
1. **"CMAKE_CXX_COMPILER not set"** - Install MinGW or Visual Studio
2. **"Qt5 not found"** - Set Qt5_DIR environment variable
3. **"nmake not found"** - Use MinGW Makefiles generator instead

### Environment Variables:
```cmd
set Qt5_DIR=C:\Qt\5.15.2\mingw81_64\lib\cmake\Qt5
set PATH=C:\Qt\5.15.2\mingw81_64\bin;%PATH%
```

## System Requirements

- **OS:** Windows 10/11 (64-bit recommended)
- **RAM:** 4GB minimum, 8GB recommended
- **Disk Space:** 2GB for Qt + build tools, 500MB for source code
- **Internet:** Required for downloading dependencies

## Next Steps

1. Install Qt 5.15.2 with MinGW
2. Run the build script
3. Test Pakistan Browser with Pakistani theme!

The compiled executable will be located in:
`build/Release/pakistan-browser.exe` (or `build/pakistan-browser.exe`)