/*
 * @Author: ischen.x ischen.x@foxmail.com
 * @Date: 2024-07-25 17:04:20
 * @LastEditors: ischen.x ischen.x@foxmail.com
 * @LastEditTime: 2024-07-25 17:06:52
 * 
 * Copyright (c) 2024 by fhchengz, All Rights Reserved. 
 */
#include <stdio.h>
#include "cmdline.h"

#define CMDLINE_USER "chen@STM32F407: "

static int hello(int argc, char **argv) {
    printf("Hello World\r\n");
    return 0;
}

int main(int argc, char **argv) {
    cmdline_new("hello", hello);
    while (1) {
        cmdine_start(CMDLINE_USER);
    }
}