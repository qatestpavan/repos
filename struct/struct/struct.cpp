#include<stdio.h>
int fun()
{
	int x = 0;
	static int y = 0;

	x++;
	y++;
	printf("x =% d y = %d \n", x,y);
	return x;
}
int main()
{
	fun();// first function calling x= 1 y=1
	fun();// this time agin x becomes 0 output is 1 but y value is 1 because it is static variable then output of y is 2
	fun();// x=1 y=3
	
}