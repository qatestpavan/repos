#include<stdio.h>
void main()
{
	int n, i, sum = 0;
	printf("enter any number");
	scanf_s("%d", &n);
	for (i = 1; i < n; i++)
	{
		if (n % i == 0)
		{
			sum = sum + i;
			printf("The sum is : %d\n", sum);
		}
	}
	if (sum == 1)
	{
		printf("The number is prime number %d\n", n);
	}
	else {
		printf("The number is not a prime number %d", n);
	}
}