#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define substance_number 10

int main(void)
{
	int substance[substance_number] = { 0 };

	for (int i = 0; i < substance_number; i++)
	{
		substance[i] = 1 + rand() % 5;
	}

	int direction;

	printf("상품 번호를 입력하시오: ");
	scanf("%d", &direction);

	printf("상품 번호 %d의 위치는 %d입니다.\n", direction, substance[direction - 1]);

	return 0;
}