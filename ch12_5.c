#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
	char code;

	while (1)
	{
		printf("문자를 입력하시오: ");
		scanf(" %c", &code);

		if (islower(code))
		{
			putchar((toupper(code)));
		}
		else if (isupper(code))
		{
			putchar(tolower(code));
		}

		if (code == '.')
			break;
		
		printf("\n");
	}
	return 0;
}