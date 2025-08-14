#include<iostream>
using namespace std;
void table(int x)
{
	if (x == 0)
	{
		cout << "Multiplication with 0 always zero";
	}
	else
	{
		for (int i = 1; i <= 20; i++)
		{
			cout << x * i << endl;
		}
	}
}
void main()
{
	table(5);
	table(0);
}
