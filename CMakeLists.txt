cmake_minimum_required(VERSION 3.24)
project(ViseAbiCheck VERSION 1.2.2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(vise_abi_check
    src/main.cpp
    src/vise_abi.cpp
)
target_include_directories(vise_abi_check PRIVATE include)
