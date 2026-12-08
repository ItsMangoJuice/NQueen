cmake_minimum_required(VERSION 4.4.5)

project(NQueen LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(NQueen
    src/NQueen.cpp
)

target_compile_options(NQueen PRIVATE
    -fdiagnostics-color=always
    -Wall
    -Wextra
    -Wdouble-promotion
    -Wnull-dereference
    -Wsign-conversion
    -Wconversion
    -Wshadow
    -pedantic-errors
)
