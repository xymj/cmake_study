1. 编译执行项目learn1
   1. mkdir learn1/build && cd learn1/build && cmake ..
   2. make
   3. cd ../bin
   4. ./hello
2. 编译项目核心命令
   1. 进入项目更目录，且根目录包含CMakeLists.txt
   2. 根目录创建编译文件夹
      1. mkdir build
   3. 进入根目录构建可执行文件
      1. cd build && make
   4. 进入可执行文件目录，执行编译构建生成的可执行文件
      1. cd bin
      2. ./hello
