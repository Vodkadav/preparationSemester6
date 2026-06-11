cmake_minimum_required(VERSION 3.20)
project(corelib LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Header-only library
add_library(corelib INTERFACE)
target_include_directories(corelib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)

# --- Tests via doctest (fetched automatically) ---
include(FetchContent)
FetchContent_Declare(doctest
  GIT_REPOSITORY https://github.com/doctest/doctest.git
  GIT_TAG v2.4.11)
FetchContent_MakeAvailable(doctest)

add_executable(corelib_tests tests/test_main.cpp)
target_link_libraries(corelib_tests PRIVATE corelib doctest::doctest)
