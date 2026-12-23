cmake_minimum_required(VERSION 3.23)
set(CMAKE_CXX_EXTENSIONS OFF)

project(LogSmelter LANGUAGES CXX)

add_executable(logsmelter)

target_sources(logsmelter PRIVATE src/main.cpp)

target_compile_features(logsmelter PRIVATE cxx_std_20)

target_compile_options(logsmelter PRIVATE -Wall -Wextra -Wpedantic -Wshadow -Wconversion)