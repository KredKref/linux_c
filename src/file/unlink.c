//
// Created by denglibin on 19-10-4.
//

/**
 * unlink命令用于系统调用函数unlink去删除指定的文件。和rm命令作用一样，都是删除文件
 */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>

static int main_(void){

    char * linkPath = "/home/denglibin/image/123_link.jpg";
    int ret = unlink(linkPath);
    if(ret == -1){
        perror("unlink error:");
        return -1;
    }
    return  0;
}