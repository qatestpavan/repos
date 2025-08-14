#include <stdio.h>
void main()
{
	int n,remainder =0,x;
	printf("enter any number:");
	scanf_s("%d", &n);
	while (n % 10 == 0)
	{
		x = remainder * 10 + n % 10;
		remainder = n % 10;
	}
		printf("The reverse number of n is %d:", x);
	

		
	}

