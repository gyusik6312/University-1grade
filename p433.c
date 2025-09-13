#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define size 10

int main(void)
{
	int price[size] = { 0 };

	printf("----------------------------\n");
	for (int i = 1; i < size + 1; i++)
		printf("%d  ", i);
	printf("\n");
	printf("----------------------------\n");

	srand((unsigned)time(NULL));
	for (int i = 0; i < size; i++)
	{
		price[i] = (rand() % 100) + 1;
		printf("%-3d", price[i]);
	}

	printf("\n\n");

	printf("메뉴를 고르세요(M = 최대, m = 최소)");
	
	char answer;
	scanf("%c", &answer);

	if (answer == 'm')
	{
		int min = price[0];
		
		for (int i = 0; i < size; i++)
		{
			if (price[i] < min)
				min = price[i];
		}

		printf("최소값 = %d", min);
	}
	else
	{
		int max = price[0];

		for (int i = 0; i < size; i++)
		{
			if (price[i] > max)
				max = price[i];
		}

		printf("최대값 = %d", max);
	}

	return 0;
}