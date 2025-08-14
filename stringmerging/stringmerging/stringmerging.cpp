#include<stdio.h>
void main()
{
	char s[50], temp;
	printf("Enter your first name\t");
	gets_s(s);
	int i = 0, j = 0, k,r =0;
	while (s[i] != ' ')
	{
		i++;
	}
	i--;
	k = i;

	while (j <i)
	{

		temp = s[j];
		s[j] = s[i];
		s[i] = temp;
		j++;
		i--;
	}
	
	while (s[r] != '\0')
	{
		r++;

	}
	r--;
	k++;
	k++;
	while (k < r)
	{
		temp = s[k];
		s[k] = s[r];
		s[r] = temp;
		k++;
		r--;
		

	}
	printf("The new string %s", s);

}