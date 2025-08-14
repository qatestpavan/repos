#include<iostream>
using namespace std;
void main()
{
	int ar[6] = { 3,2,7,8,4,10 };
	for (int i = 0; i < 6; i++)
	{
		for(int j = i+1;j<6;j++)
		{
			if (i==0 && ar[i]<ar[j])
			{
				int temp = ar[i];
				ar[i] = ar[j];
				ar[j] = temp;

			}
			else if (i % 2 == 0 && ar[i] < ar[j])
			{
				int temp = ar[i];
				ar[i] = ar[j];
				ar[j] = temp;

			}
			else if (i%2 != 0 && ar[i]>ar[j])
			{
				int temp = ar[i];
				ar[i] = ar[j];
				ar[j] = temp;
			}

		}
		cout << "the elements of the array at index :" << i << " = " << ar[i] << '\t';
		
	}
}