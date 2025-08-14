#include<stdio.h>
void main()
{
	int a, b;
	printf("enter two numbers\n");
	scanf_s("%d %d", &a, &b);
	int sum = a + b ;
	printf("The sum of two numbers : %d", sum);

}