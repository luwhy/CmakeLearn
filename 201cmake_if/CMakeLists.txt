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