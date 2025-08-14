#include<stdio.h>
void main()
{
	int i, n, sum = 0;
	printf("Enter any number:");
	scanf_s("%d", &n);
	for (i = 1; i <= n; i++)
	{
		sum = sum + i;

	}
	printf("The sum of numbers is %d:", sum);
}