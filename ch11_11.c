#include <stdio.h>
#define number 4

void merge(int* a, int* b, int* c, int size)
{
	printf("A[] = ");
	for (int i = 0; i < 4; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");

	printf("B[] = ");
	for (int i = 0; i < 4; i++)
	{
		printf("%d ", b[i]);
	}
	printf("\n");

	int x = 0;
	int y = 0;

	for (int i = 0; i < size * 2; i++)
	{
		if ((x < size) && (y < size))
		{
			if (a[x] < b[y])
			{
				c[i] = a[x];
				x++;
			}
			else if (a[x] > b[y])
			{
				c[i] = b[y];
				y++;
			}
		}

		else if (x == size)
		{
			c[i] = b[y];

			y++;
		}
		else if (y == size)
		{
			c[i] = a[x];

			x++;
		}
	}

	printf("C[] = ");
	for (int i = 0; i < 8; i++)
	{
		printf("%d ", c[i]);
	}
	printf("\n");
}

int main(void)
{
	int array_1[number] = { 2, 5, 7, 8 };
	int array_2[number] = { 1, 3, 4, 6 };
	int array_3[number * 2];

	merge(array_1, array_2, array_3, number);

	return 0;
}