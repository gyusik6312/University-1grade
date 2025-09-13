#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define size 10

int main(void)
{
	int seat[size] = { 0 };
	char answer2;

	while (1)
	{
		printf("좌석을 예약하시겠습니까?(y또는 n)");

		char answer;
		scanf("%c", &answer);
		scanf("%c", &answer);

		if (answer == 'n')
			break;

		printf("--------------------------------\n");

		for (int i = 1; i < 11; i++)
			printf("%d  ", i);
		printf("\n");
		printf("--------------------------------\n");

		for (int i = 0; i < size; i++)
			printf("%d  ", seat[i]);

		printf("\n");

		int count_number = 0;
		for (int i = 0; i < size; i++)
		{
			if (seat[i] == 1)
				++count_number;
		}

		if (count_number == 10)
		{
			printf("예약이 불가능 합니다.\n");
			break;
		}

		printf("몇 분이 서 예약을 하실 겁니까?");

		int count;
		scanf("%d", &count);

		if (count == 2)
		{
			int seat_number1;
			int seat_number2;

			printf("몇번째 좌석을 예약하시겠습니까?");
			
			scanf("%d %d", &seat_number1, &seat_number2);

			if ((seat[seat_number1 - 1] == 0) && (seat[seat_number2 - 1] == 0))
			{
				printf("좌석을 예약하시겠습니까?(y또는 n)");
				scanf("%c", &answer2);
				scanf("%c", &answer2);

				if (answer2 == 'y')
				{
					++seat[seat_number1 - 1];
					++seat[seat_number2 - 1];
					printf("예약되었습니다. 감사합니다.\n");
				}
				else
					printf("예약이 취소되었습니다.\n");
			}
			else
				printf("이미 예약된 자리입니다.\n");
		}
		else
		{
			printf("몇번째 좌석을 예약하시겠습니까?");
			
			int seat_number3;
			scanf("%d", &seat_number3);

			if (seat[seat_number3 - 1] == 0)
			{
				printf("좌석을 예약하시겠습니까(y또는 n)");

				scanf("%c", &answer2);
				scanf("%c", &answer2);

				if (answer2 == 'y')
				{
					++seat[seat_number3 - 1];
					printf("예약되었습니다. 감사합니다.\n");
				}
				else
					printf("예약이 취소되었습니다.\n");
			}
			else
				printf("이미 예약된 자리입니다.\n");
		}
	}

	return 0;
}