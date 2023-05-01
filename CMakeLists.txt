cmake_minimum_required(VERSION 3.15) 

project(c-ire)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../esolang/_exec)

include_directories(src/uthash)

add_library(cbfi SHARED src/cbfi.c)
target_link_libraries(cbfi gc)

add_executable(cbfi-cl src/cbfi.c)
target_link_libraries(cbfi-cl gc)
