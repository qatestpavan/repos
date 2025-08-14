#include<iostream>
using namespace std;
void main()
{
	int n1, n2,hcf;
	int temp;
	cout << "Enter two numbers"<<endl ;
	cin >> n1;
	cin >> n2;
	if (n1 > n2)
	{
		temp = n2;
		n2 = n1;
		n1 = temp;
	}
	for (int i = 1; i <= n1; i++)
	{
		if (n1%i==0 && n2%i==0)
		{
			
			cout << "hcf of two numbers:" << i;
		}
	}
	
	
	
	
}

	

