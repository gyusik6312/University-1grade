/*2.2 또한 get_dice_face() 함수 호출이 100회에 이르면

그 결과를 출력하고 종료토록 한다.*/

#include <stdio.h>
#include "kfc2(1).h"
#include <time.h>

int main(void)
{
	int array[6] = { 0 };
	int answer;

	srand((unsigned)time(NULL));
	for (int i = 0; i < 100; i++)
	{
		answer = get_dice_face();

		if (answer == 0)
		{
			++array[0];
		}
		else if (answer == 1)
		{
			++array[1];
		}
		else if (answer == 2)
		{
			++array[2];
		}
		else if (answer == 3)
		{
			++array[3];
		}
		else if (answer == 4)
		{
			++array[4];
		}
		else if (answer == 5)
		{
			++array[5];
		}
	}


	for (int i = 0; i < 6; i++)
	{
		printf("%d ", array[i]);
	}

	return 0;
}