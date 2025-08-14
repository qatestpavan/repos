#include<iostream>
using namespace std;
void main()
{
	char temp;
	char s1[50];
	int i = 0, j = 0;
	cout << "Enter any name" << endl;
	gets_s(s1);
	for (i = 0;s1[i+1]!='\0'; i++)
	{
		if (s1[i] == ' '|| s1[i+1]=='\0')
		{
			for (int k = i - 1; j < k; k--)
			{
				temp = s1[j];
				s1[j] = s1[k];
				s1[k] = temp;
				j++;
				
		 }

		}

	}
	cout << s1;

}