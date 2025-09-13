#include <stdio.h>
#define people 10

void money_index(int* a, int size)
{
	for (int i = 0; i < size; i++)
	{
		if (a[i] == 200)
			printf("월급이 200만원인 사람의 인덱스 = %d\n", i);
	}
}
int main(void)
{
	int money[people] = {1000, 5000, 452, 744, 200, 1200, 500, 700, 500, 350 };

	money_index(money, people);

	return 0;
}