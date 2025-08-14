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
			printf("The sum is : %d", sum);
		}
	}
	if (sum == n)
	{
		printf("The number is perfect number %d", sum);
	}
	else {
		printf("The number is not a perfect number %d", sum);
	}
}