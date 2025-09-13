#include <stdio.h>
#define number 10

void add_array(int* a, int* b, int* c, int size)
{
	printf("A[] = ");
	for (int i = 0; i < size; i++)
	{
		c[i] = a[i] + b[i];
		printf("%d ", a[i]);
	}
	printf("\n");

	printf("B[] = ");
	for(int i = 0; i < size; i++)
	{
		printf("%d ", b[i]);
	}
	printf("\n");

	printf("C[] = ");
	for (int i = 0; i < size; i++)
	{
		printf("%d ", c[i]);
	}
	printf("\n");
}


int main(void)
{
	int array_1[number] = { 1, 2, 3, 0 };
	int array_2[number] = {0};
	int array_3[number];

	add_array(array_1, array_2, array_3, number);

	return 0;
}