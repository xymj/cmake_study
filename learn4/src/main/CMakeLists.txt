# cmake 最低版本需求
#CMAKE_MINIMUM_REQUIRED(VERSION 3.0.0)

# 项目名称 , 如果指定PROJECT，那么PROJECT_SOURCE_DIR将是src目录，从而添加include文件夹失败
#PROJECT(HELLO VERSION 1.0.0)

#include(CTest)
#enable_testing()

# 把当前目录下所有源代码文件和头文件加入变量 srcs
aux_source_directory(. srcs)

#PROJECT_SOURCE_DIR为包含PROJECT()的最近一个CMakeLists.txt文件所在的文件夹。
include_directories(${PROJECT_SOURCE_DIR}/include)

# 将可执行文件生成到一个指定的位置/bin，而 ${PROJECT_SOURCE_DIR} 代表你的 CMakeLists.txt 的位置
SET(EXECUTABLE_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/bin)

# 生成可执行文件 hello
add_executable(hello ${srcs})

# 静态库位置
link_directories(${PROJECT_SOURCE_DIR}/lib)

target_link_libraries(hello poem)