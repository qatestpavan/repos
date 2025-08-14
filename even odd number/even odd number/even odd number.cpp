#include<stdio.h>
void main()
{
  int n;
	printf("Enter any nymber:");
	scanf_s("%d", &n);
	if (n % 2 == 0)
	{
		printf("The number is even number %d", n);
	}
	else
	{
		printf("The number is odd number %d", n);
	}
}
