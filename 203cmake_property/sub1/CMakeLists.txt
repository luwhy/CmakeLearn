cmake_minimum_required(VERSION 3.20)
project(sub1)
set_property(GLOBAL PROPERTY SUB1_GLOBAL "sub1 global")

set_property(DIRECTORY . PROPERTY DIR1 "dir002")
get_property(VAR DIRECTORY . PROPERTY DIR1)
message("VAR = ${VAR}")