cmake_minimum_required(VERSION 3.10)
project(Algorithms LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_library(factorial_lib src/factorial.cpp)
target_include_directories(factorial_lib PUBLIC include)