cmake_minimum_required(VERSION 3.28)
project(cpp_modules_example LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


# Standard Setup
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Main Executable
add_executable(app main.cpp)

# Math Module
add_library(math_lib)
target_sources(math_lib
  PUBLIC
   FILE_SET CXX_MODULES FILES
    math.ixx
)

# Printer Module
add_library(printer_lib)
target_sources(printer_lib
  PUBLIC
    FILE_SET CXX_MODULES FILES
      printer.ixx
)

# Legacy Library (for header interoperability)
add_library(legacy_lib legacy.cpp)
target_include_directories(legacy_lib PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")

# Link everything to app
target_link_libraries(app
  PRIVATE
    math_lib
    printer_lib
    legacy_lib
)
