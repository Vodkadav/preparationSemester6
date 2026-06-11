cmake_minimum_required(VERSION 3.20)
project(mini_engine LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(raylib
  GIT_REPOSITORY https://github.com/raysan5/raylib.git
  GIT_TAG 5.0)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(raylib)

# corelib lives next door; engine consumes it from step G8 onward.
add_subdirectory(${CMAKE_CURRENT_SOURCE_DIR}/../corelib corelib_build)

add_executable(mini_engine src/main.cpp)
target_link_libraries(mini_engine PRIVATE raylib corelib)
