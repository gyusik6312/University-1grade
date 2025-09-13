#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"

int main(void)
{
	int income;

	printf("소득을 입력하시오(만원): ");

	scanf("%d", &income);

	int result = get_tax(income);

	printf("소득세는 %d입니다.\n", result);

	return 0;
}