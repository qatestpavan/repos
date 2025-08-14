#include<stdio.h>
void main()
{
	int n, remainder, reversenumber = 0;
	printf("Enter any number:");
	scanf_s("%d", &n);
	while (n != 0)
	{
		remainder = n % 10;
		reversenumber = reversenumber * 10 + remainder;
		n = n / 10;

	}
	printf("The reverse of given number is %d:", reversenumber);

}