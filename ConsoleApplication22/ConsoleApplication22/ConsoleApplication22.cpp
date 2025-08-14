#include<iostream>
#include<string.h>
using namespace std;
void main()
{
	string s1 = "my name is tentu kishore kumar";
	int i = 0;
	while (s1[i] != '\0')
	{
		i++;
	}
	int length = i;
	for (int j = 0; j < length; j++)
	{
		int count = 1;
		for (int k = j + 1; k < length; k++)
		{
			if (s1[k] == s1[j])
			{
				count++;
				
			}
		}
		cout << "the frequency of " << s1[j] << " is = " << count;
	}
}
