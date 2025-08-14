#include<iostream>
using namespace std;
double avg(int arr[], int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum = sum + arr[i];
	}
	double average = sum / n;
	cout << "average of elements " << average << endl;
	return average;
}
void main()
{
	int a[] = { 10,20,30,40,50,68.5,79.9 };
	int k = sizeof(a) / sizeof(a[0]);
	avg(a, k);

}