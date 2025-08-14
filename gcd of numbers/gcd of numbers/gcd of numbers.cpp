#include<iostream>
using namespace std;
void main()
{
	int n1, n2, gcd;
	cout << "enter first number" << endl;
	cin >> n1;
	cout << "enter second number" << endl;
	cin >> n2;
	int product = n1 * n2;
	while (n1 > 0 && n2 > 0)
	{
		if (n1 > n2)
		{
			n1 = n1 % n2;
		
		}
		else {
			n2 = n2 % n1;
		}

	}
	if (n1 == 0)
	{
		cout << "gcd of numbers" << n2 << endl;
	 gcd = n2;

	}
	else
	{
		cout << "gcd of numbers" << n1 << endl;
		gcd = n1;
	}
	float lcm = product / gcd;
	cout << "lcm of two numbers" << lcm;

	

	}


