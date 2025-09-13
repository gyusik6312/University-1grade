#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"

int main(void)
{
	int x, y;
	int result = 0;
	int answer;
	char c;

	while(1)
	{
		get_operaion();

		printf("원하는 메뉴를 선택하시오(1-5): ");
		scanf("%d", &answer);

		printf("숫자 2개를 입력하시오: ");
		scanf("%d %d", &x, &y);

		if (answer == 1)
			result = x + y;
		else if (answer == 2)
			result = x - y;
		else if (answer == 3)
			result = x * y;
		else if (answer == 4)
			result = x / y;
		else if (answer == 5)
			result = x % y;

		printf("연산결과: %d\n", result);

		printf("계속하려면 y를 누르시오: ");

		scanf("%c", &c);
		scanf("%c", &c);

		if (c != 'y')
			break;
	}

	return 0;
}