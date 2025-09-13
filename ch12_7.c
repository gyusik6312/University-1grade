#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void get_response(char* prompt)
{
	if ((strcmp(prompt, "yes") == 0) || (strcmp(prompt, "YES") == 0))
	{
		printf("긍정적인 답변\n");
	}
	else if ((strcmp(prompt, "no") == 0) || (strcmp(prompt, "NO") == 0))
	{
		printf("부정적인 답변\n");
	}
}

int main(void)
{
	printf("게임을 하시겠습니까");

	char answer[100];

	scanf("%s", answer);

	get_response(answer);

	return 0;
}