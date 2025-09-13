#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void)
{
	printf("성과 이름을 대문자로 입력하시오: ");
	
	char name[100];
	gets_s(name, 100);

	int i = 0;
	while (name[i] != '\0')
	{
		name[i] = tolower(name[i]);
		i++;
	}

	char delimit[] = " ";
	char* p = strtok(name, delimit);
	p = strtok(NULL, delimit);

	strcat(p, ", ");
	strcat(p, name);

	printf("%s", p);

	return 0;
}