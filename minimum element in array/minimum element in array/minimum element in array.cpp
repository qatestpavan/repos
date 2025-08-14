#include<iostream>
using namespace std;
void minValue(int arr[], int n)
{
	int min_value = arr[0];
	for (int i = 1; i < n;i++)
	{
		if (min_value > arr[i])
		{
			min_value = arr[i];
		}
		else{
			min_value;
		}
	}
	cout << "minimum value of array =\n" << min_value << endl;
}
void maxValue(int arr[], int n)
{
	int max_value = arr[0];
	for (int i = 1; i < n; i++)
	{
		if (max_value < arr[i])
		{
			max_value = arr[i];
		}
		else {
			max_value;
		}
	}
	cout << "maximum value of array =\n" << max_value << endl;
}

void main()
{
	int aray[] = { 25,56,78,30,87,8,-2,67,98,0,-5};
	int l = sizeof(aray) / sizeof(aray[0]);
	minValue(aray, l);
	maxValue(aray, l);

}