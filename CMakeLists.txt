cmake_minimum_required(VERSION 3.10)
project(Algorithms LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${PROJECT_SOURCE_DIR}/include)
add_subdirectory(src/googletest)

add_library(algorithms_lib src/factorial.cpp)
target_include_directories(algorithms_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)

add_executable(algorithms_main src/main.cpp)
target_link_libraries(algorithms_main PRIVATE algorithms_lib)

enable_testing()

add_executable(algorithms_test tests/algorithms_tests.cpp)
target_include_directories(algorithms_test PRIVATE ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(algorithms_test PRIVATE algorithms_lib GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(algorithms_test)