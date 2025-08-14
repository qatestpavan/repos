#include<stdio.h>
#include<string.h>
#pragma warning(disable:4996)
void reverseString(char* s1)
{
	int i, j=0 , k;
	char temp;
	for (i = 0; s1[i + 1] != '\0'; i++)
	{
		if (s1[i] == ' ' || s1[i + 1] == '\0')
		{
			for (s1[i + 1] == '\0' ? k = i : k = (i - 1);  j < k; j++, k--)
			{
				temp = s1[j];
				s1[j] = s1[k];
				s1[k] = temp;
			}
			j = i + 1;
		}

	}

}
void main()
{
	char s2[100];
	printf("enter any string\t");
	gets_s(s2);
	strrev(s2);
	printf("the reverse string %s\n", s2);
	 reverseString(s2);
	printf("the reverse string %s\n", s2);
 }