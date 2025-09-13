#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define students 10
#define tests 3

int main(void)
{
	int array[students][tests] = { 0 };

	srand((unsigned)time(NULL));
	for (int i = 0; i < students; i++)
	{
		for (int j = 0; j < tests; j++)
		{
			array[i][j] = rand() % 100 + 1;
		}
	}

	for (int j = 0; j < tests; j++)
	{
		int max = array[0][j];
		int min = array[0][j];
		for (int i = 0; i < students; i++)
		{
			if (min > array[i][j])
				min = array[i][j];
			if (max < array[i][j])
				max = array[i][j];
		}

		printf("시험 #%d의 최대점수 = %d\n", j, max);
		printf("시험 #%d의 최저점수 = %d\n", j, min);
	}

	return 0;
}