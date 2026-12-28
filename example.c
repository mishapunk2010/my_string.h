#include <stdio.h>
#include "my_string.h"

int main(void) {
	char dest[16];
	char str[16] = {"impunk"};
	my_strcpy(dest, str);
	printf("%s\n", dest);
}
