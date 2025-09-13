#include <stdio.h>
#define months 12

int main(void)
{
	int day[months] = { 0 };

	for (int i = 0; i < months; i++)
	{
		if ((i < 7) && (i % 2 == 0))
		{
			day[i] = 31;
		}
		else if ((i < 7) && (i % 2 != 0))
		{
			day[i] = 30;
		}
		else if (i == 1)
		{
			day[1] = 29;
		}
		else if (i == 7)
		{
			day[7] = 31;
		}
		else if ((i > 7) && (i % 2 == 0))
		{
			day[i] = 30;
		}
		else
		{
			day[i] = 31;
		}
	}

	for (int i = 7; i < months; i++)
	{
		printf("%d월은 %d일까지 있습니다.\n", i + 1, day[i]);
	}

	return 0;
}