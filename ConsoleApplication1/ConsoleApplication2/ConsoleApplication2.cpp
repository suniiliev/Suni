// ConsoleApplication2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <stdio.h>

int main()
{
	int k;
	printf("vuvedi stoinost za k");
	scanf_s("%d",&k);
	if (k % 2 == 0) {
		int result = pow(k, 2);
		printf("%d", result);
	}
	else {
		printf("ne e chetno %d", k);
	}
}

