#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define answer 100

int count_alpha(char* a, char b)
{
	int number = 0;
	int i = 0;
	while (a[i] != '\0')
	{
		if (a[i] == b)
		{
			++number;
		}

		i++;
	}

	return number;
}
int main(void)
{
	printf("문자열을 입력하시오: ");
	char str1[answer];
	gets_s(str1, answer);

	printf("개수를 셀 문자를 입력하시오: ");
	char c;
	scanf("%c", &c);

	int count = count_alpha(str1, c, answer);

	printf("%c의 개수: %d\n", c, count);

	return 0;
}