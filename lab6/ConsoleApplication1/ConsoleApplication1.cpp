

#include <iostream>

int main()
{
	float x, sum, srst;
	int k;
	k = 0;
	sum = 0;
	do
	{
		printf("krai na vavejdaneto e 0\n");
		printf("vavedi x na broi polojitelni chisla:\n");
		scanf_s("%f", &x);
		if (x>0)
		{
			k++;
			sum *= x;

		}

	} while (x != 0);
	srst = sum / k;
	printf("srst=%f", sum);
	return 0;
}
