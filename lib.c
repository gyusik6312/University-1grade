#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int check_alpha()
{
	char alphabet;
	scanf("%c", &alphabet);
	
	if ((alphabet >= 'a') && (alphabet <= 'z'))
		printf("%c´Â ¾ËÆÄºª ¹®ÀÚÀÔ´Ï´Ù.\n", alphabet);
	else
		printf("%c´Â ¾ËÆÄºª ¹®ÀÚ°¡ ¾Æ´Õ´Ï´Ù.\n", alphabet);
}


int is_leap(int year)
{
	if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0))
	{
		printf("%d³âÀº 366ÀÏ ÀÔ´Ï´Ù.", year);
	}

	else
	{
		printf("%d³âÀº 365ÀÏ ÀÔ´Ï´Ù.", year);
	}
}


int get_tax(int income)
{
	int tax;

	if (income > 1000)
		tax = (int)(1000 * 0.08) + (int)((income - 1000) * 0.1);
	else
		tax = (int)(income * 0.08);

	return tax;
}


int b_rand()
{
	return rand() % 2;
}


double get_distance(double x1, double y1, double x2, double y2)
{
	double d;
	d = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2)* (y1 - y2));
	return d;
}


int get_operaion(int x, int y)
{
	printf("================================\n");
	printf("MENU\n");
	printf("================================\n");

	printf("1. µ¡¼À\n");
	printf("2. »¬¼À\n");
	printf("3. °ö¼À\n");
	printf("4. ³ª´°¼À\n");
	printf("5. ³ª¸ÓÁö\n");
}


int f_number(int count)
{
	for (int i = 2; i < count; i++)
		if (count % i == 0) return 0;
	return 1;
}