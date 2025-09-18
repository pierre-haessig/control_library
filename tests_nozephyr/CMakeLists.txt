# CMakeLists for control lib test
# PH, Sept 2025
cmake_minimum_required(VERSION 3.0)
project(test_control_lib_nozephyr)
# Set some build config flags
set(CXX_STANDARD_REQUIRED ON)
set(CXX_STANDARD C++20)
set(BUILD_TYPE debug)
set(CMAKE_CXX_FLAGS "-std=c++2a -ggdb")
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Project description
file(GLOB lib_sources ../src/*.cpp)
file(GLOB lib_headers ../src/*.h)
add_library(Control lib_sources)
target_include_directories(Control PRIVATE ../src)

set(SRCS
    test_control.cpp
    ../src/ScopeMimicry.cpp
    )

set(HEADERS
    ../src/ScopeMimicry.h
    )
# On indique que l'on veut un exécutable "test_control" compilé à partir des fichiers décrits par les variables SRCS et HEADERS
add_executable(test_control ${SRCS} ${HEADERS})
target_include_directories(test_control PRIVATE ../src)
