# C++23 Modules Experiment Notes

Command log for testing C++23 Modules with CMake and Clang (Windows).

## Prerequisites
- **CMake**: 3.28 or later
- **Compiler**: Clang (LLVM)
- **Build Tool**: Ninja (Recommended)

## Build Commands

### 1. Configure
Generate build files specifying Ninja and Clang.
Since `set(CMAKE_EXPORT_COMPILE_COMMANDS ON)` is set in `CMakeLists.txt`, `compile_commands.json` is generated at this stage.

```powershell
cmake -G Ninja -DCMAKE_CXX_COMPILER=clang++ -S . -B build
```

### 2. Build
```powershell
cmake --build build
```

### 3. Run
```powershell
.\build\app.exe
```

## Editor Setup Notes (clangd)

Steps to enable code completion and error checking for modules in `clangd`.

### 1. Place Database
Copy the `compile_commands.json` generated during the build to the root directory. Clangd needs this to recognize the project structure.

```powershell
copy build\compile_commands.json .
```

### 2. Enable Experimental Flag
Add the following to the `clangd` launch arguments in your editor (e.g., VSCode) settings.

```
--experimental-modules-support
```
