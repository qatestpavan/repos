#include<iostream>
using namespace std;
void reverse(int arr[], int n)
{
	int i = 0, j = n - 1, temp;
	while (i < j)
	{
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		i++;
		j--;
	}
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << endl;
	}
}
	
	

void main()
{
	int k[] = { 25,67,45,85,98 };
	int l = sizeof(k) / sizeof(k[0]);
	reverse(k, l);

}