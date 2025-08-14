#include<iostream>
using namespace std;
int sum(int arr[], int n)
{
	int sum = 0;
	
	for (int i = 0; i < n; i++)
	{
		 sum = sum + arr[i];

	}
	cout << "sum of elements in array\n" << sum << endl;
	
	return sum;
}
void main()
{
	int a[] = { 10,5,89,46,7 };
	int k = sizeof(a)/sizeof(a[0]);
	sum(a, k);
	
	
}