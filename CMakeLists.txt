cmake_minimum_required(VERSION 3.16)

project(CICD_DEMO)

set(CMAKE_CXX_STANDARD 17)

add_library(
    math_lib
    src/math.cpp
)

add_executable(
    app
    src/main.cpp
)

target_link_libraries(
    app
    math_lib
)

enable_testing()

find_package(GTest REQUIRED)

add_executable(
    unit_tests
    tests/test_math.cpp
)

target_link_libraries(
    unit_tests
    math_lib
    GTest::gtest
    GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(unit_tests)
