#include<stdio.h>
void main()
{
	int n, remainder, reversenumber = 0, originalnumber;

	printf("Enter any number:");
	scanf_s("%d", &n);
	originalnumber = n;
	while (n != 0)
	{
		remainder = n % 10;
		reversenumber = reversenumber * 10 + remainder;
		n = n / 10;

	}
	if (originalnumber == reversenumber)
	{
		printf("The number is pallindrome %d", originalnumber);
	}
	else {
		printf("The number is not a pallindrome %d", originalnumber);
	}
	printf("The reverse of given number is: %d", reversenumber);

}