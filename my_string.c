#include "my_string.h"

char my_strcpy(char *dest, const char *str) {
	for(int i = 0;; i++) {
		dest[i] = str[i];
		if(str[i] == '\0') 
			break;
	}
	return *dest;
}
