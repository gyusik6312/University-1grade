#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int base;
	int height;
	float area;

	printf("»ï°¢ÇüÀÇ ¹Øº¯: ");
	scanf("%d", &base);
	
	printf("»ï°¢ÇüÀÇ ³ôÀÌ: ");
	scanf("%d", &height);

	area = base * height * 0.5;
	
	printf("»ï°¢ÇüÀÇ ³ĞÀÌ: %f\n", area);

	return 0;
}