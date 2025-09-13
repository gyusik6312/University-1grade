#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define m 50
#define n 50

int main(void)
{
	char road[m][n];

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			road[i][j] = '.';
		}
	}

	int x, y;
	x = m / 2;
	y = n / 2;

	road[x][y] = '*';

	srand((unsigned)time(NULL));
	for (int i = 0; i < 8; i++)
	{
		int walk = rand() % 8;
		printf("%d\n", walk);

		if (walk == 0)
		{
			road[x - 1][y] = '*';
			x -= 1;
		}
		else if (walk == 1)
		{
			road[x - 1][y + 1] = '*';
			x -= 1;
			y += 1;
		}
		else if (walk == 2)
		{
			road[x][y + 1] = '*';
			y += 1;
		}
		else if (walk == 3)
		{
			road[x + 1][y + 1] = '*';
			x += 1;
			y += 1;
		}
		else if (walk == 4)
		{
			road[x + 1][y] = '*';
			x += 1;
		}
		else if (walk == 5)
		{
			road[x + 1][y - 1] = '*';
			x += 1;
			y -= 1;
		}
		else if (walk == 6)
		{
			road[x][y - 1] = '*';
			y -= 1;
		}
		else if (walk == 7)
		{
			road[x - 1][y - 1] = '*';
			x -= 1;
			y -= 1;
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < m; j++)
		{
			printf("%c", road[i][j]);
		}
		printf("\n");
	}

	return 0;
}