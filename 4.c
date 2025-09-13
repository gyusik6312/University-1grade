/*사용자로 부터 받은 임의의 문자열에서 각 문자의 빈도를 알아내서 그 결과를 출력하는 프로그램을 작성하시오*/
#include <stdio.h>
#include <string.h>

int main(void)
{
	char str[100];
	char alpha[30];
	int count[26] = { 0 };
	char alpha_count = 'a';

	printf("문장을 입력해주시오: ");
	gets_s(str, 100);

	for (int i = 0; i < 26; i++)
	{
		alpha[i] = i + 97;
	}

	int i = 0;
	while (str[i] != '\0')
	{
		for (int k = 0; k < 26; k++)
		{
			if (str[i] == alpha[k])
			{
				++count[k];
			}
		}

		i++;
	}

	for (int j = 0; j < 26; j++)
	{
		if(count[j] != 0)
			printf("%c의 갯수 = %d\n", alpha_count + j, count[j]);
	}

	return 0;
}