cmake_minimum_required(VERSION 3.22)
project(tp_io C)

set(CMAKE_C_STANDARD 11)

include_directories(src)

set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Werror -pedantic -DBUFFER_SIZE=10")

add_executable(tp_io
        src/main.c
        src/stdes.h
        src/stdes.c)
