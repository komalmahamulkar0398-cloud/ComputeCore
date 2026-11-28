cmake_minimum_required(VERSION 3.16)

project(ComputeCore
    VERSION 0.1.0
    DESCRIPTION "High-Performance Compute Validation and Diagnostics Framework"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(computecore
    src/main.cpp
    src/CPUDevice.cpp
    src/DeviceManager.cpp
)

target_include_directories(computecore
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

target_compile_options(computecore
    PRIVATE
        -Wall
        -Wextra
        -Wpedantic
)

if(CMAKE_BUILD_TYPE STREQUAL "Debug")
    target_compile_options(computecore PRIVATE -g)
endif()
