#include<iostream>
using namespace std;
void main()
{
	int ar[5] = { 10 };
	for (int i = 0; i < 5; i++)
	{
		cout << ar[i] << ' ';
	}
	int* ptr;
	int x = 100;
	ptr = &x;
	cout << ++*ptr;
}

