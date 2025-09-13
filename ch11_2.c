#include <stdio.h>

void get_sum_digit(int a, int b, int* p_sum, int* p_min)
{
	*p_sum = a + b;
	*p_min = a - b;

	printf("원소들의 합 = %d\n", *p_sum);
	printf("원소들의 차 = %d\n", *p_min);
}

int main(void)
{
	int number_1, number_2;

	number_1 = 200;
	number_2 = 100;
	
	int sum, min;

	get_sum_digit(number_1, number_2, &sum, &min);

	return 0;
}