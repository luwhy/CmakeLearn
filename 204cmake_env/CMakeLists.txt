cmake_minimum_required(VERSION 3.22)
project(cmake_env)
set(ENV{MYENV} "test env value")
#全局无缓存环境变量
message("MYENV = $ENV{MYENV}")
message("user = $ENV{USER}")