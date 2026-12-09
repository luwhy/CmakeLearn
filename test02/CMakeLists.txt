cmake_minimum_required(VERSION 3.20)
project(test02)
message("start include")

include("test_cmake.cmake" OPTIONAL)
include("test_cmake1.cmake" OPTIONAL RESULT_VARIABLE result)
message("result = ${result}" STATUS)