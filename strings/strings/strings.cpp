#include<iostream>
using namespace std;
void main()
{


	char s1[50], temp;
	int i =0, j,k =0;
	cout << "enter any name" << endl;
	gets_s(s1);
	while (s1[k] != '\0')
	{
		k++;
	}
	k--;
	while (s1[i] != ' ')
	{
		i++;
	}
	i++;
	int l = i;
	
	for(j =0;i<=k;  j++)
	
	{
	  
		temp = s1[j];
		s1[j] = s1[i];
		s1[i] = temp;
		i++;

	
	}
	cout << "the reverse of string\n" << s1;




}