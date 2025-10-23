aux_source_directory(. srcs)

#PROJECT_SOURCE_DIR为包含PROJECT()的最近一个CMakeLists.txt文件所在的文件夹。
include_directories(${PROJECT_SOURCE_DIR}/include)

# 设置静态库生成位置
set(LIBRARY_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/lib)

# 生成静态库目标
add_library(poem STATIC ${srcs})

