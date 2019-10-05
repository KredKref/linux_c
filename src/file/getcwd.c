//
// Created by denglibin on 19-10-5.
//

/**
 * getcwd(char * buf, size_t size);
 * 获取当前进程工作目录位置，失败返回NULL
 * */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <errno.h>
#include <string.h>

static int main_(void){

    char buf[1024] = {0};
    char * ret = getcwd(buf, 1024);
    if(ret == NULL){
        perror("getcwd error:");
        return -1;
    }
    printf("%s\n", buf);
    return 0;
}