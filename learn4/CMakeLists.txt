# cmake 最低版本需求
CMAKE_MINIMUM_REQUIRED(VERSION 3.0.0)

# 项目名称,最外层指定,关系PROJECT_SOURCE_DIR文件目录问题
PROJECT(HELLO VERSION 1.0.0)

include(CTest)
enable_testing()

add_subdirectory(src)
