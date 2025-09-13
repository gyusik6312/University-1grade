#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	char boad[3][3];

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			boad[i][j] = ' ';
		}
	}

	int count = 0;
	int x, y;    //peopel 좌표 관련
	int r, z;   //컴퓨터 좌표 관련

	srand((unsigned)time(NULL));
	while(1)
	{
		if (count % 2 == 0)
		{
			printf("(x, y) 좌표: ");
			scanf("%d %d", &x, &y);

			if ((boad[x][y] != 'X') && (boad[x][y] != 'O'))
			{
				boad[x][y] = 'O';
			}
			else
				printf("경고입니다. 놓은 곳에 놓으면 턴을 넘깁니다.\n");
		}
		else
		{
			r = rand() % 3;
			z = rand() % 3;

			if ((boad[r][z] != 'X') && (boad[r][z] != 'O'))
			{
				boad[r][z] = 'X';
			}
			else
				printf("경고입니다. 놓은 곳에 놓으면 턴을 넘깁니다.\n");
		}
		
		int number = 0;
		/*가로, 세로 관련 코드*/
		for (int i = 0; i < 3; i++)
		{
			if ((boad[i][1] == 'O') && (boad[i][2] == 'O') && (boad[i][0] == 'O'))
			{
				printf("사람 승리 입니다.\n");    //사람관련 가로 빙고
				++number;
				break;
			}
			else if ((boad[0][i] == 'O') && (boad[1][i] == 'O') && (boad[2][i] == 'O'))
			{
				printf("사람 승리 입니다.\n");                  //사람관련 세로 빙고
				++number;
				break;
			}
			else if ((boad[i][1] == 'X') && (boad[i][2] == 'X') && (boad[i][0] == 'X'))
			{
				printf("컴퓨터 승리 입니다.\n");             //컴퓨터 관련 가로 빙고
				++number;
				break;
			}
			else if ((boad[0][i] == 'X') && (boad[1][i] == 'O') && (boad[2][i] == 'X'))
			{
				printf("컴퓨터 승리 입니다.\n");             //컴퓨터 관련 세로 빙고
				++number;
				break;
			}
		}

		if (number != 0)
			break;

		/*대각선 관련 코드*/
		if ((boad[0][0] == 'O') && (boad[1][1] == 'O') && (boad[2][2] == 'O'))
		 {
		 printf("사람 승리 입니다.\n");                 //사람 관련 대각선 빙고
		 break;
		 }
		else if ((boad[2][0] == 'O') && (boad[1][1] == 'O') && (boad[0][2] == 'O'))
		 {
		 printf("사람 승리 입니다.\n");                 //사람 관련 대각선 빙고
		 break;
		 }

		else if ((boad[0][0] == 'X') && (boad[1][1] == 'X') && (boad[2][2] == 'X'))
		{
			printf("컴퓨터 승리 입니다.\n");              //컴퓨터 관련 대각선 빙고
			break;
		}
		else if ((boad[2][0] == 'X') && (boad[1][1] == 'X') && (boad[0][2] == 'X'))
		{
			printf("컴퓨터 승리 입니다.\n");               //컴퓨터 관련 대각성 빙고
			break;
		}

		++count;

		for (int i = 0; i < 3; i++)
		{
			printf("---|---|---|\n");
			printf("%c  | %c |  %c \n", boad[i][0], boad[i][1], boad[i][2]);
		}
		printf("---|---|---\n");

		printf("\n\n\n");
	}

	return 0;
}