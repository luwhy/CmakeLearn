cmake_minimum_required(VERSION 3.22)
project(cmake_math)
set(exp "(3*10)+5")
math(EXPR out ${exp})
message("${exp}=${out}")

math(EXPR OUT ${exp} OUTPUT_FORMAT DECIMAL)#十进制
message("${exp}=${out}")
math(EXPR OUT ${exp} OUTPUT_FORMAT HEXADECIMAL)#十进制
message("${exp}=${out}")