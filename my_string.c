#include <stdio.h>
#include "my_string.h"

char my_strcpy(char *dest, const char *str) {
	for (size_t i = 0; str[i] != '\0'; i++) {
		dest[i] = str[i];
	}
	return *dest;
}

size_t my_strlen(const char *str) {
	size_t i = 0;
	while (str[i] != '\0')
		i++;
	return i;
}

int my_strcmp(const char *dest, const char *str) {
	int i;
	for (i = 0; i != '\0'; i++) {
		if (dest[i] != str[i]) {
			if (dest[i] < str[i]) {
				i = -1;
				break;
			}
			else if (dest[i] > str[i]) {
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
	printf("%s%s\n", dest, source);
}

void my_strncat(const char *dest, const char *source, size_t size) {
	
}

void *my_strstr(char *str, char *sub) {
	for (size_t i = 0; str[i] != '\0'; i++) {
		if (str[i] == (char)*sub) {
			printf("%s\n", &str[i]);
			break;
		}
	}
	return NULL;
}

char *my_strchr(const char *dest, int character) {
	for (size_t i = 0; dest[i] != '\0'; i++) {
		if (dest[i] == (char)character) {
			printf("%s\n", &dest[i]);
			break;
		}
	}
	return NULL;
}
