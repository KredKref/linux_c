cmake_minimum_required(VERSION 3.12)
project(linux_c C)

set(CMAKE_C_STANDARD 99)
aux_source_directory(src DIR_SRC) #源文件目录(当前目录设置到变量DIR_SRC)
aux_source_directory(src/io DIR_IO)
aux_source_directory(src/std_io DIR_STD_IO)
aux_source_directory(src/advance_io DIR_ADVANCE_IO)
aux_source_directory(src/github DIR_GITHUB)
aux_source_directory(src/process DIR_PROCESS)
add_executable(linux_c ${DIR_SRC}
        ${DIR_IO}
        ${DIR_STD_IO}
        ${DIR_ADVANCE_IO}
        ${DIR_GITHUB}
        ${DIR_PROCESS}
        src/github/caesar_cipher.c src/process/exec.c src/process/fork.c src/process/wait.c src/process/waitpid.c src/process/pipe.c src/process/fifo.c src/process/dup.c src/process/dup2.c)