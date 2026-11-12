cmake_minimum_required(VERSION 3.16)
project(matmul LANGUAGES CXX)

add_executable(matmul src/main.cpp src/Matrix.cpp src/naive.cpp)
add_executable(naive_benchmark src/naive_benchmark.cpp src/Matrix.cpp src/naive.cpp)
