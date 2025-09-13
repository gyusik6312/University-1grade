#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"

int main(void)
{
	int count;
	printf("범위 = 1부터 ");
	scanf("%d", &count);

	printf("%d까지 숫자에서 소수인 숫자 = ", count);
	for (int n = 2; n <= count; n++)
	{
		if (f_number(n))
			printf("%d", n);
	}
	
	return 0;
}