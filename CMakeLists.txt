cmake_minimum_required(VERSION 4.0)
project(untitled C)

set(CMAKE_C_STANDARD 90)

add_executable(untitled main.c
        pi.c
        "sensor .c"
        pointer.c)
