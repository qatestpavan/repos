#include<iostream>
using namespace std;

void main()
{
	char s1[30], temp;
	int i=0, j = 0;
	cout << "enter any name" << endl;
	gets_s(s1);
	for(i=0;s1[i]!='\0';i++)
	{ }
	i--;
	while (j < i)
	{
		temp = s1[j];
		s1[j] = s1[i];
		s1[i] = temp;
		i--;
		j++;


	}
	cout << s1;
	

}