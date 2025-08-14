#include<stdio.h>
void main()
{
	char s[80], temp;
	int i = 0, j = 0;
	printf("Enter your name:\n");
	gets_s(s);
	while (s[i] != '\0')
	{
		i++;
	}
	i--;
	while (j < i)
	{
		temp = s[j];
		s[j] = s[i];
		s[i] = temp;
		j++;
		i--;
		
	}
	
	printf(s);
}