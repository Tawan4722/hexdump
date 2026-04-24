cmake_minimum_required(VERSION 4.2)
project(hexdump C)

set(CMAKE_EXE_LINKER_FLAGS "-static -static-libgcc -static-libstdc++")

set(CMAKE_C_STANDARD 11)

include_directories(.)

add_executable(hexdump
        hexdump.c
        hexdump.h
        main.c)
