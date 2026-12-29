#include <stdio.h>
#include "my_string.h"

char my_strcpy(char *dest, const char *str) {
	for(size_t i = 0;; i++) {
		dest[i] = str[i];
		if(str[i] == '\0') 
			break;
	}
	return *dest;
}

size_t my_strlen(const char *str) {
	size_t i;
	for(i = 0;; i++) 
		if(str[i] == '\0')
			break;
	return i;
}

int my_strcmp(const char *dest, const char *str) {
	int i;
	for(i = 0;; i++) {
		if(dest[i] != str[i]) {
			if(dest[i] < str[i]) {
				i = -1;
				break;
			}
			else if(dest[i] > str[i]) {
				i = 1;
				break;
			}
			else {
				i = 0;
				break;
			}
		}
	}
	return i;
}

void my_strcat(const char *dest, const char *source) {
	printf("%s,%s\n", dest, source);
}
