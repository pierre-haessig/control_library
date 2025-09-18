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
set(LIB_SRCS
    ../src/control_factory.cpp
    ../src/filters.cpp
    ../src/fir.cpp
    ../src/pid.cpp
    ../src/pr.cpp
    ../src/rst.cpp
    ../src/transform.cpp
    ../src/trigo.cpp
)
set(LIB_HEADERS
    ../src/control_factory.h
    ../src/controller.h
    ../src/filters.h
    ../src/fir.h
    ../src/pid.h
    ../src/pr.h
    ../src/rst.h
    ../src/transform.h
    ../src/trigo.h
)
add_library(Control ${LIB_SRCS})
target_include_directories(Control PRIVATE ../src)

set(SRCS
    test_control.cpp
    ${LIB_SRCS}
    )

set(HEADERS
    ${LIB_HEADERS}
    )
# On indique que l'on veut un exécutable "test_control" compilé à partir des fichiers décrits par les variables SRCS et HEADERS
add_executable(test_control ${SRCS} ${HEADERS})
target_include_directories(test_control PRIVATE ../src)
