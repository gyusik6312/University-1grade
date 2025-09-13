#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int tem;
	double c;

	printf("화씨값을 입력하시오: ");
	scanf("%d", &tem);

	c = (5.0 / 9.0) * (tem - 32.0);
	printf("섭씨값은 %lf도 입니다.\n", c);

	return 0;
}