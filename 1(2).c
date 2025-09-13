/*1.2 is_leap 함수를 이용하여 사용자가 입력하는 연도가 윤년인지 여부를 파악하여 

사용자에게 알려주는 프로그램을 작성하시오. 해당 프로그램에 나오는 문구는 임의로 작성하시오*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "kfc1(1).h"

int main(void)
{
	int number;
	printf("구하고 싶은 연도를 입력하시오: ");

	scanf("%d", &number);

	int answer = is_leap(number);

	if (answer == 1)
	{
		printf("%d년은 윤년입니다.\n", number);
	}
	else
		printf("%d년은 윤년이 아닙니다.\n", number);

	return 0;
}