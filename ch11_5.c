#include <stdio.h>
#define students 10

void change_digit(double* c_scores, int n)
{
	for (int i = 0; i < n; i++)
	{
		c_scores[i] = c_scores[i] * 100 / 4.3;
		printf("%0.02f ", c_scores[i]);
	}
}
int main(void)
{
	double scores[students] = { 00.00, 00.50, 01.00, 01.50, 02.00, 02.50, 03.00, 03.50, 04.00, 04.30 };

	for (int i = 0; i < students; i++)
	{
		printf("%0.02f  ", scores[i]);
	}
	printf("\n");
	
	change_digit(scores, students);

	return 0;
}