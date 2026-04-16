cmake_minimum_required(VERSION 3.17)

project(MemoGameLib)

set(CMAKE_CXX_STANDARD 20)

file(GLOB_RECURSE SOURCES "source/*.cpp")

add_subdirectory(vendor/glfw-3.4)

add_executable(MemoGameLib ${SOURCES})

target_include_directories(MemoGameLib PRIVATE "include")
target_link_libraries(MemoGameLib glfw)