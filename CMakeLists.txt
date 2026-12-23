cmake_minimum_required(VERSION 3.23)
set(CMAKE_CXX_EXTENSIONS OFF)

project(LogSmelter LANGUAGES CXX)

add_executable(logsmelter)

target_sources(logsmelter PRIVATE src/main.cpp)

target_compile_options(logsmelter PRIVATE -Wall -Wextra -Wpedantic -Wshadow -Wconversion)

add_library(logsmelter_core STATIC)
target_sources(logsmelter_core PRIVATE src/version.cpp)

target_include_directories(logsmelter_core PUBLIC include)

target_compile_features(logsmelter_core PUBLIC cxx_std_20)

target_compile_options(logsmelter_core PRIVATE -Wall -Wextra -Wpedantic -Wshadow -Wconversion)

target_link_libraries(logsmelter PRIVATE logsmelter_core)