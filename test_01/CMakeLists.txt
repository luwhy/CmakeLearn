cmake_minimum_required(VERSION 3.20)
project(xlog)

include_directories("xlog")
set(BUILD_SHARED_LIBS OFF)
add_definitions(-Dxlog_STATIC)
add_library(${PROJECT_NAME} xlog/xlog.cpp)



message("win32 =" ${WIN32})
message("cmake system name" ${CMAKE_SYSTEM_NAME})

add_executable(test_xlog test_xlog/test_xlog.cpp)
target_link_libraries(test_xlog xlog)