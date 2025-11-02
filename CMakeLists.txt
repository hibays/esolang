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

include_directories(include)
include_directories(include/uthash/src)

set(MI_BUILD_SHARED OFF)
set(MI_BUILD_OBJECT OFF)
set(MI_BUILD_STATIC ON)
set(MI_BUILD_TESTS OFF)
set(MI_OPT_ARCH ON)
set(MI_NO_USE_CXX ON)
add_subdirectory(src/mimalloc EXCLUDE_FROM_ALL)

# Brainfuck interpreter library and command line tool

add_library(cbfi SHARED src/cbfi.c)
target_link_libraries(cbfi PUBLIC mimalloc-static)

add_executable(cbfi-cl src/cbfi-cl.c)
target_link_libraries(cbfi-cl PUBLIC cbfi)

set(CMAKE_INSTALL_PREFIX "../esolang/_exec")

install(TARGETS cbfi
    RUNTIME DESTINATION bin
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
)

install(TARGETS cbfi-cl
    RUNTIME DESTINATION bin
)

# 安装头文件
install(FILES 
    include/cbfi.h
    DESTINATION include
)
