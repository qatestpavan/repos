#include<stdio.h>
void main()
{
	int n, x,i,result =1;
	printf("Enter any number\n");
	scanf_s("%d", &n);
	printf("Enter the power value\n ");
	scanf_s("%d", &x);
	for (i = 1; i <= x; i++)
	{
		result = result * n;
	}
	printf("The result %d", result);

}