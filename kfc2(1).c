/*2.1 주사위의 면은 난수를 이용하여 생성한다. 주사위를 던지는 험수 get_dice_face()를 만들고 

이 함수 안에서 각각의 면이 나올 때 마다. 그 횟수를 저장하도록 하라(이때 횟수를 저장하는 방식은

정적 변수 혹은 배열 그외 여러분이 아는 다른 방법을 이용해도 좋음). */

#include "stdlib.h"
int get_dice_face()
{
	int result = rand() % 6;

	return result;
}