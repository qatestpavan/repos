#include <iostream>
using namespace std;
void main()
{
	char s1[30];
	cout << "enter any name: ";
	gets_s(s1);
	int i = 0, j = 0;
	while (s1[i] != '\0')
	{
		i++;
	}
	i--;
	while (j < i)
	{
		s1[j] = s1[i] ^ s1[j];
		s1[i] = s1[i] ^ s1[j];
		s1[j] = s1[i] ^ s1[j];
		j++;
		i--;
		
	}
	cout << s1;
	
}

