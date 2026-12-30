#ifndef MY_STRING_H
#define MY_STRING_H

#include <stddef.h>

char my_strcpy(char *dest, const char *str);

size_t my_strlen(const char *str);

int my_strcmp(const char *dest, const char *str);

void my_strcat(const char *dest, const char *source);

void my_strncat(const char *dest, const char *source, size_t size);

void *my_strstr(char *str, char *sub); 

char *my_strchr(const char *dest, int character);

#endif
