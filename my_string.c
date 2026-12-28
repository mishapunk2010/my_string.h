#include <stdio.h>

char my_strcpy(char *dest, char *str) {
	dest = str;
	return *dest;
}

int main(void) {
	char dest[16];
	char str[16] = {"imverypunk"};
	my_strcpy(dest, str);
	printf("%s\n", dest);
}
