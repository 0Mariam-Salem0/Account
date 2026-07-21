cmake_minimum_required(VERSION 4.2)
project(Account)

set(CMAKE_CXX_STANDARD 20)

add_executable(Account main.cpp
        my_lib.cpp
        my_lib.h)
