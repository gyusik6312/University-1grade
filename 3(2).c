/*3.2 위의 함수를 이용하여 임의의 두 수를 입력받아 합과 차를 출력하는 프로그램을 작성하시오.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "kfc3(1).h"

int main(void)
{
	int num1, num2, s_result, m_result;

	printf("두개의 수를 입력하시오: ");
	scanf("%d %d", &num1, &num2);

	get_sum_diff(num1, num2, &s_result, &m_result);

	return 0;
}
