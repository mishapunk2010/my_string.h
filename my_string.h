#ifndef MY_STRING_H
#define MY_STRING_H

#include <stddef.h>

char my_strcpy(char *dest, const char *str);

size_t my_strlen(const char *str);

int my_strcmp(const char *dest, const char *str);

void my_strcat(const char *dest, const char *source);

#endif
