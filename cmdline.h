/*
 * @Author: ischen.x ischen.x@foxmail.com
 * @Date: 2024-07-11 13:29:34
 * @LastEditors: ischen.x ischen.x@foxmail.com
 * @LastEditTime: 2024-07-25 17:06:32
 * 
 * Copyright (c) 2024 by ischen.x, All Rights Reserved. 
 */
#ifndef __CMDLINE_H
#define __CMDLINE_H

#include "linenoise.h"

#define CMD_ARG_COUNT_MAX 10

typedef int (*cmdline_cb)(int argc, char **argv);

typedef struct _cmd{
    char *cmd;
    cmdline_cb cb;
    struct _cmd *next;
}Cmd;

int cmdine_start(const char *username);
int cmdline_new(const char *cmd, cmdline_cb cb);
int cmdline_del(const char *cmd);

#endif /* __CMDLINE_H */
