cmake_minimum_required(VERSION 3.17)

project(MemoGameLib)

set(CMAKE_CXX_STANDARD 20)

file(GLOB_RECURSE SOURCES "source/*.cpp")

add_subdirectory(vendor/glfw-3.4)

add_executable(MemoGameLib ${SOURCES})

target_include_directories(MemoGameLib PRIVATE "include")
target_link_libraries(MemoGameLib PRIVATE glfw)

add_subdirectory(vendor/glad)
target_link_libraries(MemoGameLib PRIVATE glad)

add_subdirectory(vendor/glm)
target_link_libraries(MemoGameLib PRIVATE glm::glm)

set_target_properties(MemoGameLib PROPERTIES
    VS_DEBUGGER_WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
)