cmake_minimum_required(VERSION 3.14)

project(openGlTemplate LANGUAGES C CXX)

include(FetchContent)

set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_INSTALL OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
	glfw
	GIT_REPOSITORY https://github.com/glfw/glfw.git
	GIT_TAG 3.4
	GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(glfw)

find_package(OpenGL REQUIRED)

add_executable(openGlTemplate
	src/main.cpp
	src/glad.c
 "src/WindowClass/Window.cpp" "src/WindowClass/Window.h" "src/WindowClass/Input/Input.h" "src/WindowClass/Input/Input.cpp" "src/VAO Class/VAO.h" "src/VAO Class/VAO.cpp")

target_include_directories(openGlTemplate PRIVATE include)
target_compile_definitions(openGlTemplate PRIVATE GLFW_INCLUDE_NONE)
target_link_libraries(openGlTemplate PRIVATE glfw OpenGL::GL)
