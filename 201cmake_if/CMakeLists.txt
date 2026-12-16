cmake_minimum_required(VERSION 3.22)
project(cmake_if)
#[[
常量：1、ON、TRUE、YES、Y、非0数是true
 以-NOTFOUND结尾的  空的、NOTFOUND 、IGNORE、OFF、FALSE、NO、N、0数是false
]]

if(1)
    message("1 is true")
endif()

if(OFF)
    message("OFF is false")
elseif(NO)
    message("NO is false")
else()
    message("else")
endif()

if(-NOTFOUND)
    message("-NOTFOUND is false")
else()
    message("else")
endif()

#[[
if(ENV{some_var})总是被认为是false
]]

set(VAR_TRUE TRUE)
if(VAR_TRUE)
    message("VAR_TRUE is true")
endif()

if("TRUE")
    message("\"TRUE\" is true")
endif()

#字符串必须对应上面为真的内容才为真

if("hello")
    message("\"hello\" is TRUE")
else()
    message("\"hello\" is FALSE")
endif()

if("1234")
    message("\"1234\" is TRUE")
else()
    message("\"1234\" is FALSE")
endif()

if( 1 AND 2 )
    message("1 AND 2 is TRUE")
endif()

if(NOT 1)
    message("NOT 1 is TRUE")
else()
    message("NOT 1 is FALSE")
endif()

if(ON OR OFF)
    message("ON OR OFF is TRUE")
endif()

#一元判断、二元判断

set(VARDEF OFF)
if(DEFINED VARDEF)
    message("VARDEF is defined")
endif() 
if(VARDEF)
    message("VARDEF is true")
else()
    message("VARDEF is false")
endif()

set(VAR1 123)
if(VAR1 EQUAL "123")
    message("VAR1 EQUAL 123 is TRUE")
endif()

set(VAR2 "TEST")
if(VAR2 STREQUAL "TEST")
    message("VAR2 STREQUAL TEST is TRUE")
endif()

#正则表达式使用
if(VAR2 MATCHES "TE")
    message("VAR2 MATCHES TE is TRUE")
endif()