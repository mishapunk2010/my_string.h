#include <stdio.h>
#include "my_string.h"

int main(void) {
	char dest[16];
	char str[16] = {"impunk"};
	
	my_strcpy(dest, str);
	printf("%s\n", dest);
	
	printf("%zu\n", my_strlen(str));

	char str1[] = "ABCD";
	char str2[] = "ABCZ";
	int cmp = my_strcmp(str1, str2);
	if (cmp > 0)
  		printf("%s is greater than %s\n", str1, str2);
	if (cmp < 0)
		printf("%s is greater than %s\n", str2, str1);
	else
  		printf("%s is equal to %s\n", str1, str2);

	char dest1[] = {"hello"};
	my_strcat(dest1, " world");
	//my_strncat(dest1, " world", 5);
	
	char str3[] = "The rain in Spain falls mainly on the plains";
	char *ptr = my_strstr(str3, "a");
	if(ptr != NULL) {
		printf("%s\n", ptr);
	}

	my_strchr(str, 'p');
}
