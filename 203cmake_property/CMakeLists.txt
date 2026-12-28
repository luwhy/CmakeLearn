cmake_minimum_required(VERSION 3.20)
project(cmake_property)

#[[
set_property(<GLOBAL                      |
              DIRECTORY [<dir>]           |
              TARGET    [<target1> ...]   |
              SOURCE    [<src1> ...]
                        [DIRECTORY <dirs> ...]
                        [TARGET_DIRECTORY <targets> ...] |
              INSTALL   [<file1> ...]     |
              TEST      [<test1> ...]     |
              CACHE     [<entry1> ...]    >
             [APPEND] [APPEND_STRING]
             PROPERTY <name> [<value1> ...])

get_property(<variable>
             <GLOBAL             |
              DIRECTORY [<dir>]  |
              TARGET    <target> |
              SOURCE    <source>
                        [DIRECTORY <dir> | TARGET_DIRECTORY <target>] |
              INSTALL   <file>   |
              TEST      <test>   |
              CACHE     <entry>  |
              VARIABLE           >
             PROPERTY <name>
             [SET | DEFINED | BRIEF_DOCS | FULL_DOCS])

define_property(<GLOBAL | DIRECTORY | TARGET | SOURCE |
                 TEST | VARIABLE | CACHED_VARIABLE>
                 PROPERTY <name> [INHERITED]
                 [BRIEF_DOCS <brief-doc> [docs...] ]
                 [FULL_DOCS <full-doc> [docs...] ]
                 [INITIALIZE_FROM_VARIABLE <variable>])     

]]

#设置全局属性
set_property(GLOBAL PROPERTY TEST_GLOBAL "test global 001")
#获取全局属性
get_property(val GLOBAL PROPERTY TEST_GLOBAL)
message("TEST_GLOBAL = ${val}")

add_subdirectory(sub1)

#全局可以获取到
get_property(sub_val GLOBAL PROPERTY SUB1_GLOBAL)
message("SUB1_GLOBAL = ${sub_val}")

#APPEND和APPEND_STRING的区别
#append会追加分号，数组方式添加
#APPEND_STRING会直接追加字符串，不会添加分号，字符串方式添加
set_property(GLOBAL APPEND PROPERTY TEST_APPEND "append 001")
set_property(GLOBAL APPEND PROPERTY TEST_APPEND "append 002")
get_property(val GLOBAL PROPERTY TEST_APPEND)
message("TEST_APPEND = ${val}")
set_property(GLOBAL APPEND_STRING PROPERTY TEST_APPEND_STRING "append_string 001")
set_property(GLOBAL APPEND_STRING PROPERTY TEST_APPEND_STRING "append_string 002")
get_property(val GLOBAL PROPERTY TEST_APPEND_STRING)
message("TEST_APPEND_STRING = ${val}")

#目录属性
set_property(DIRECTORY . PROPERTY DIR1 "dir001")
get_property(VAR DIRECTORY . PROPERTY DIR1)
message("VAR = ${VAR}")
get_property(VAR2 DIRECTORY sub1 PROPERTY DIR1)
message("VAR2 = ${VAR2}")

set_property(SOURCE main.cpp PROPERTY S1 "s1 value")
get_property(VAR3 SOURCE main.cpp PROPERTY S1)
message("VAR3 = ${VAR3}")

#cmake传递变量给C++
#CMAKE 预制属性 COMPILE_DEFINITIONS -DPARA1 1234
set_property(SOURCE main.cpp PROPERTY COMPILE_DEFINITIONS "PARA1=1234")
add_executable(${PROJECT_NAME} main.cpp)


#cmake目标属性，目标必须已经存在
set_property(TARGET ${PROJECT_NAME} PROPERTY TVAR "tval")
get_property(var TARGET ${PROJECT_NAME} PROPERTY TVAR)
message("TVAR= ${var}")
#给C++传递宏
set_property(TARGET ${PROJECT_NAME} PROPERTY COMPILE_DEFINITIONS "PARA2=\"test_para2\"")
set_property(TARGET ${PROJECT_NAME} APPEND PROPERTY COMPILE_DEFINITIONS "PARA3=\"TETST_3\"")


#打印目标属性
include(CMakePrintHelpers)
#还是要先获取当前的范围
cmake_print_properties(TARGETS ${PROJECT_NAME} 
                        PROPERTIES COMPILE_DEFINITIONS TVAR)