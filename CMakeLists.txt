cmake_minimum_required(VERSION 3.12)
project(linux_c C)

set(CMAKE_C_STANDARD 99)
aux_source_directory(src DIR_SRC) #源文件目录(当前目录设置到变量DIR_SRC)
aux_source_directory(src/io DIR_IO)
add_executable(linux_c ${DIR_SRC} ${DIR_IO} src/io/open.c src/io/create.c src/io/read.c src/io/write.c)