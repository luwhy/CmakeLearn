#CMakeLists.txt test_xlog  xlog 109cmake_out
cmake_minimum_required(VERSION 3.20)
project(xlog)
include_directories("xlog")
set(BUILD_SHARED_LIBS OFF)
add_definitions(-Dxlog_STATIC)

message(${CMAKE_CURRENT_LIST_DIR})
#.so输出路径
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/lib)
#执行程序路径
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_LIST_DIR}/bin)
#归档输出路径 静态库 .lib 静态库 .lib地址文件 linux静态库.a
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_CURRENT_LIST_DIR}/lib)
add_subdirectory("xlog")
add_subdirectory("test_xlog")
# add_library(xlog "xlog/xlog.cpp")
# #执行文件
# add_executable(test_xlog test_xlog/test_xlog.cpp)

# #链接库
# target_link_libraries(test_xlog xlog)