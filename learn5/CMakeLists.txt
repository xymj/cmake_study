# cmake 最低版本需求
CMAKE_MINIMUM_REQUIRED(VERSION 3.0.0)

# 项目名称,最外层指定,关系PROJECT_SOURCE_DIR文件目录问题
PROJECT(HELLO VERSION 1.0.0)

include(CTest)
enable_testing()

# 设置我们的 install 根目录。
set(CMAKE_INSTALL_PREFIX ${CMAKE_SOURCE_DIR}/output)

# make install 时生成目录
install(DIRECTORY DESTINATION bin)
install(DIRECTORY DESTINATION lib)

# 将 /bin/hello 通过 make install 安装到 /output/bin 中。
install(PROGRAMS ${CMAKE_SOURCE_DIR}/bin/hello
    DESTINATION bin
    )
install(PROGRAMS ${CMAKE_SOURCE_DIR}/lib/libpoem.dylib
    DESTINATION lib
    )


add_subdirectory(src)
