#include<iostream>
using namespace std;
void rearrange(int k[],int n)
{
	for (int i = 0; i < n; i++)
	{
		if (i <= 3)
		{
			int temp = k[n - 1 - i];
			k[n - 1 - i] = k[i];
			k[i] = temp;
		}
		cout << k[i] << " ,";
	}

}
int main()
{
	int ar[10] = { 25,45,56,34,54,77,48,67 };
	int size = sizeof ar / sizeof ar[0];
	rearrange(ar, size);
}