/*3.1 2개의 정수의 합과 차를 동시에 반환하는 함수를 작성하라. 단 반환되는 값은 return 을 통해 반환하지 않고,

매개변수로 입력된 포인터를 이용하여 반환되어야 한다. 즉, 아래와 같은 함수를 작성하라*/
#include <stdio.h>

void get_sum_diff(int x, int y, int* p_sum, int* p_diff)
{
	*p_sum = x + y;
	*p_diff = x - y;

	printf("두수의 합: %d\n", *p_sum);
	printf("두수의 차: %d\n", *p_diff);
}