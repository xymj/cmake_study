# cmake 最低版本需求
CMAKE_MINIMUM_REQUIRED(VERSION 3.0.0)

# 项目名称
PROJECT(HELLO VERSION 1.0.0)

include(CTest)
enable_testing()

# 把当前目录下所有源代码文件和头文件加入变量 srcs
AUX_SOURCE_DIRECTORY(. srcs)

# 生成可执行文件 hello
ADD_EXECUTABLE(hello ${srcs})

# 将可执行文件生成到一个指定的位置/bin，而 ${PROJECT_SOURCE_DIR} 代表你的 CMakeLists.txt 的位置
SET(EXECUTABLE_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/bin)