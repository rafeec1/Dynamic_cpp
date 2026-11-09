cmake_minimum_required(VERSION 3.16)
project(matmul LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release ...)    
endif()

add_library(matmul src/naive.cpp)
target_include_directories(matmul PUBLIC src)
target_compile_options(matmul PRIVATE -Wall 0Wextra)

add_executable(matrix_benchmark
    src/main.cpp
    target_link_libraries(bench PRIVATE matmul)
)
