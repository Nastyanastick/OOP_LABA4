cmake_minimum_required(VERSION 3.16)
project(laba4oop)


set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


add_executable(laba4_main
    main.cpp
)


target_include_directories(laba4_main PRIVATE ${PROJECT_SOURCE_DIR})

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()


add_executable(laba4_tests
    test_laba4.cpp
)

target_link_libraries(laba4_tests PRIVATE gtest_main)
target_include_directories(laba4_tests PRIVATE ${PROJECT_SOURCE_DIR})

include(GoogleTest)
gtest_discover_tests(laba4_tests)
