cmake_minimum_required(VERSION 3.26)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED TRUE)

project(zad3 C)

add_executable(zad3
    "${CMAKE_SOURCE_DIR}/matrix.c"
) 
