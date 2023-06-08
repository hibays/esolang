cmake_minimum_required(VERSION 3.15) 

include(CheckIPOSupported)
check_ipo_supported(RESULT _IsIPOSupported)
if(_IsIPOSupported)
	set(CMAKE_INTERPROCEDURAL_OPTIMIZATION TRUE)
endif()

find_program(CCACHE_FOUND ccache)
if(CCACHE_FOUND)
	message("-- Enabled ccache: ${CCACHE_FOUND}")
	set_property(GLOBAL PROPERTY RULE_LAUNCH_COMPILE ${CCACHE_FOUND})
	#set_property(GLOBAL PROPERTY RULE_LAUNCH_LINK ${CCACHE_FOUND}) # Less useful to do it for linking, see edit2
endif()

if (NOT CMAKE_BUILD_TYPE)
	set(CMAKE_BUILD_TYPE Release)
endif()

project(c-ire)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ../esolang/_exec)

include_directories(src/uthash)

add_library(cbfi SHARED src/cbfi.c)
#target_link_libraries(cbfi gc)

add_executable(cbfi-cl src/cbfi.c)
#target_link_libraries(cbfi-cl gc)
