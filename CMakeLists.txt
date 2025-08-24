cmake_minimum_required(VERSION 3.10)

# Project name
project(CoordinateGraph LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add the executable (from src/)
add_executable(CoordinateGraph src/main.cpp)

# Find SFML
find_package(SFML 2.5 COMPONENTS system window graphics network audio REQUIRED)

# Link SFML libraries
target_link_libraries(CoordinateGraph PRIVATE sfml-system sfml-window sfml-graphics sfml-audio sfml-network)

# If you want warnings and debug flags
if (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(CoordinateGraph PRIVATE -Wall -Wextra -pedantic)
endif()
