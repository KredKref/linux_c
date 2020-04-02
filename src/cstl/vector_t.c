//
// Created by denglibin on 2020/4/2.
//

#include <stdio.h>
#include <cstl/cvector.h>

static int main_(){

    vector_t * pvect_v1 = create_vector(int);//创建向量
    if(pvect_v1 == NULL){
        perror("create_vector");
        exit(1);
    }
    vector_init(pvect_v1);//初始化向量
    vector_push_back(pvect_v1,1);
    printf("vector's length=%zu\n",vector_size(pvect_v1));
    return 0;
}