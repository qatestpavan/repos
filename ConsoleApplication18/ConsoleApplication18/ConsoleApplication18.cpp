#include<iostream>
using namespace std;
void main()
{
	char s1[50], s2[60], s3[100];
	int i=0, j=0, k = 0;
	
	cout << "enter first name" << endl;
	gets_s(s1);
	cout << "enter last name" << endl;
	gets_s(s2);
	for (i = 0; s1[i] != '\0'; i++)
	{
		s3[k] = s1[i];
		k++;
	}
	s3[k] = ' ';
	k++;
	for (j = 0; s2[j] != '\0'; j++)
	{
		s3[k] = s2[j];
		k++;
	}
	s3[k] = '\0';
	cout << s3;

	
}