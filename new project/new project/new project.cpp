#include<stdio.h>
void main()
{
	printf("Enter first number :");
	int a;
	scanf_s("%d", &a);
	printf("Enter second number :");
	int b;
	scanf_s("%d", &b);
	int c = a + b;
	printf("addition of %d and %d is %d", a,b,c);
}