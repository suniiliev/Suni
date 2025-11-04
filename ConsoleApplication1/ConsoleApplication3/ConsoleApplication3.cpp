#include <iostream>
#include <stdio.h>
int main()
{
	int x;
	int y;
	int z;
	printf("vuvedi stoinost za x ");
	scanf_s("%d", &x);
	scanf_s("%d", &y);
	scanf_s("%d", &z);
	if ((x + y > z)&&(y+z>x)&&(z+x>y)) {

		double p = (x + y + z) / 2;
		double s = sqrt(p * (p - x)*(p - y)*(p - z));
		printf("%lf", s);
	}
	else {
		printf("nqma triugulnik");
	}
}

