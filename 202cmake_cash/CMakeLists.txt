cmake_minimum_required(VERSION 3.21)
project(cmake_cache)
#设置缓存变量 字符串类型
set(VAR1 "CACHE VAR1" CACHE STRING "cache doc" )
set(VAR1 "CACHE VAR2" CACHE STRING "cache doc" )
#缓存变量和第二次修改不生效
message("VAR1 = ${VAR1}")
#强制修改缓存
set(VAR1 "CACHE VAR3" CACHE STRING "cache doc" FORCE)
message("VAR1 = ${VAR1}")

#Cache变量作用域是全局的
#普通变量的作用域 自身和子模块
set(VAR_NORMAL "test normal")
message("in main")
message("VAR_NORMAL = ${VAR_NORMAL}")
add_subdirectory(sub1)
add_subdirectory(sub2)

set(VAR_BOOL1 ON CACHE BOOL "cache bool doc")
set(VAR_BOOL2 OFF CACHE BOOL "cache bool doc")

message("VAR_BOOL1 = ${VAR_BOOL1}")
message("VAR_BOOL2 = ${VAR_BOOL2}")
set(VAR_PATH "/home/lubo/workspace/CmakeLearn/202cmake_cash" CACHE PATH "cache path doc")
set(VAR_FILE "/home/lubo/workspace/CmakeLearn/202cmake_cash/CMakeLists.txt" CACHE FILEPATH "cache filepath doc")

message("VAR_PATH = ${VAR_PATH}")
message("VAR_FILE = ${VAR_FILE}")

#内部变量，不对外部gui展示
set(VAR_INTERNAL "test internal" CACHE INTERNAL "cache internal doc")
message("VAR_INTERNAL =${VAR_INTERNAL}")

#OLD删除同名普通变量，NEW保留同名普通变量,$CACHE{NVAR1}"
cmake_policy(SET CMP0126 NEW)
set(NVAR1 "normal var1")
set(NVAR1 "cache var1" CACHE STRING "cache doc")
message("NVAR1 = ${NVAR1}")
message("NVAR1 = $CACHE{NVAR1}")

#命令行传递缓存变量和
#cmake -S . -B build2 -D PARA1=PARA 传递缓存参数
message("PARA1 = ${PARA1}")
message("BUILD_SHARED_LIBS= ${BUILD_SHARED_LIBS}")