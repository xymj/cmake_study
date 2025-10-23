aux_source_directory(. srcs)

#PROJECT_SOURCE_DIR为包含PROJECT()的最近一个CMakeLists.txt文件所在的文件夹。
include_directories(${PROJECT_SOURCE_DIR}/include)

# 设置静态库生成位置
# 注释掉会在build目录下的poem目录生成动态库文件  libpoem.dylib
#set(LIBRARY_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/lib)
set(LIBRARY_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/lib)

# 生成动态库目标
add_library(poem SHARED ${srcs})

