#include<stdio.h>
void main()
{
	char k[90];
	int i = 0;
	printf("Enter your name:\n");
gets_s(k);
	while (k[i] != '\0')
	{
		i++;

	}
	printf("%s\n", k);
	printf("The length of the string is %d", i);

}