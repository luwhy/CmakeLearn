cmake_minimum_required(VERSION 3.20)
project("auto_src")
#默认是off
set(CMAKE_VERBOSE_MAKEFILE ON)
#或者cmake --build . -v
set(BUILD_SHARED_LIBS OFF)
set(INCLUDE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/include")
include_directories(${INCLUDE_PATH})

aux_source_directory("." MAIN_SRC)
aux_source_directory("./src" SRC)

#读取所有的头文件
file(GLOB H_FILE "${INCLUDE_PATH}/*.h*")
add_executable(${PROJECT_NAME} ${MAIN_SRC} ${SRC} ${H_FILE})