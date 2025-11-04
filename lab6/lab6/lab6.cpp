#include <stdio.h>
#include <math.h>

main ()
{
	float x, sum, srst;
	int k;
	k = 0;
	sum = 0;
	do
	{
		printf ("krai na vavejdaneto e 0\n");
		printf ("vavedi x na broi polojitelni chisla:\n");
		scanf_s ("%f",&x);
		sum += x;
		/**if (x>0)
		{
			k++;
		
		}*/

	} while (x!=0);
	/**/srst = sum / k;
	printf("srst=%f", sum);
	return 0;
}