cmake_minimum_required(VERSION 3.28)
project(OpenGLlearning)

set(CMAKE_CXX_STANDARD 17)

link_directories(${CMAKE_SOURCE_DIR}/lib)
include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(OpenGLlearning
        src/HelloWindow.cpp
        src/glad.c
        src/HelloTriangle.cpp
        src/Shader.cpp
        src/myGlTest.cpp
        src/Texture.cpp
)


target_link_libraries(OpenGLlearning glfw3)