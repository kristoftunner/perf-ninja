cmake_minimum_required(VERSION 3.22)

project(lab)

string(REGEX MATCH "^(.*)[\\/]labs[\\/].*$" repo "${CMAKE_CURRENT_SOURCE_DIR}")
include(${CMAKE_MATCH_1}/tools/labs.cmake)
target_compile_options(lab PUBLIC -g)
