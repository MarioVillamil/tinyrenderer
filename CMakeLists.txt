cmake_minimum_required(VERSION 3.16)
project(tinyrenderer)

set(CMAKE_CXX_STANDARD 20)

add_executable(tinyrenderer main.cpp
        tgaimage.cpp
        tgaimage.h
        geometry.h
        model.cpp
        model.h)
