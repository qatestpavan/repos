#include<stdio.h>
void main()
{
	int a;
	printf("enter a number :");
	scanf_s("%d", &a);
	if (a%2!=0 && a>0 && a<100)
	{
		printf("is a base number");
	}
	else
	{
		printf("enter a valid number");
	}
}