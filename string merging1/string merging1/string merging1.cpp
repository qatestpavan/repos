#include<stdio.h>
char main()
{
	char s1[30], s2[45], s3[60];
	int i = 0, j = 0, k = 0;
	printf("Enter your first name:\t");
	gets_s(s1);
	printf("Enter your last name:\n");
	gets_s(s2);
	while (s1[i] != '\0')
	{
		s3[k] = s1[i];
		k++;
		i++;
		
	}
	s3[k++]  =  ' ';
	while (s2[j] != '\0')
	{
		s3[k] = s2[j];
		k++;
		j++;
	}
	s3[k] = '\0';
	
	printf("%s", s3);
}
	
	




