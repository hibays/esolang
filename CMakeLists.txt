cmake_minimum_required(VERSION 3.15) 

include(CheckIPOSupported)
check_ipo_supported(RESULT _IsIPOSupported)
if(_IsIPOSupported)
	set(CMAKE_INTERPROCEDURAL_OPTIMIZATION TRUE)
endif()

if (NOT CMAKE_BUILD_TYPE)
	set(CMAKE_BUILD_TYPE Release)
endif()

project(c-ire)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../esolang/_exec)

include_directories(src/uthash)

add_library(cbfi SHARED src/cbfi.c)
target_link_libraries(cbfi gc)

add_executable(cbfi-cl src/cbfi.c)
target_link_libraries(cbfi-cl gc)
