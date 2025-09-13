#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void)
{
	printf("텍스트를 입력하시오: ");
	char answer[100];
	gets_s(answer, 100);

	if (isupper(answer[0]))
	{
		int* p = strstr(answer, ".");
		if (p == NULL)
		{
			strcat(answer, ".");
		}
	}
	else if (!isupper(answer[0]))
	{
		answer[0] = toupper(answer[0]);
		int* p = strstr(answer, ".");
		if (p == NULL)
		{
			strcat(answer, ".");
		}
	}

	printf("수정된 텍스트: %s\n", answer);

	return 0;
}