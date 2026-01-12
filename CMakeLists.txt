cmake_minimum_required(VERSION 3.20)

project(BlackHole LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)

add_subdirectory(externals/glfw)

add_library(glad externals/glad/src/glad.c)
target_include_directories(glad PUBLIC externals/glad/include)

add_executable(BlackHole
    src/main.cpp
)

target_include_directories(BlackHole PUBLIC
    externals/glad/include
    externals/glm
)

target_link_libraries(BlackHole
    glfw
    glad
    OpenGL::GL
)
