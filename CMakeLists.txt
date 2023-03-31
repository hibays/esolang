cmake_minimum_required(VERSION 3.15) 

# set the project name
project(c-ire)

# add the executable
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../esolang/_exec)

add_executable(${PROJECT_NAME}-cbfi src/cbfi.c)