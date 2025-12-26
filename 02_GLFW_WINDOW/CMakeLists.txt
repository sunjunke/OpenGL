cmake_minimum_required(VERSION 3.4...3.28 FATAL_ERROR)
set(ProjectName OpenGLStudy_02)
add_executable(${ProjectName} main.cpp ${BASE_DIR}/glad/src/glad.c)
target_link_libraries(${ProjectName} glfw3.lib wrapper)