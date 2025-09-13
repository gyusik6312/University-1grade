#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"

int main(void)
{
	int year;
	printf("연도를 입력하시오: ");

	scanf("%d", &year);

	is_leap(year);

	return 0;
}