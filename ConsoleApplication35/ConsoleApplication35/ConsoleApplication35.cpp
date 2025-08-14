#include<iostream>
using namespace std;
void main()
{
	int ar[6] = { 3,2,7,8,4,10 };
	int i = 0;
	int max = ar[0]-i;
	for (int i = 1; i < 6; i++)
	{
		if (max < (ar[i] - i))
		{
			max = ar[i]-i;
		}

	}
	cout << "the maximum profit is: " << max;

}