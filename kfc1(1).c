/*1.1 int is_leap(int year) 함수를 만들라, 이 함수는 윤년인지 아닌지를 판단하는 함수로 

	윤년인 경우, 1을 반환하고, 윤년이 아니면 0을 반환하는 함수여야 한다.*/

int is_leap(int year)
{
	int result;
	if ((year % 100 != 100) && (year & 4 == 0) || (year % 400 == 0))
	{
		result = 1;
	}
	else
		result = 0;

	return result;
}