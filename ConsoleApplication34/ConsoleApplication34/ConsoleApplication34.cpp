#include<iostream>
using namespace std;
float totaltem(float temp[])
{

	float total = 0;
	for (int i = 0; i < 12; i++)
	{
		
		total = total + temp[i];
		cout << "temperature of month:" << i + 1 << "= " << temp[i] << endl;
	}
	cout << "total temperature :" << total << endl;
	return total;
}
float avgtemp(float temp[])
{
	float sum = 0;
	sum = totaltem(temp);
	float avg = sum / 12;
	cout << "the average of temperature:" << avg << endl;
	return avg;
	


}
float maxtemp(float temp[])
{
	float max_temp = temp[0];
	for (int i = 1; i < 12; i++)
	{
		if (max_temp < temp[i])
		{
			max_temp = temp[i];
		}
	}
	cout << "maximum temperature:" << max_temp << endl;
	return max_temp;
}
int main()
{
	float temperature[] = { 25.6,67.8,89.6,56.8,98.9,34.5,66.7,55.6,88,98.7,33.5,23.7 };
	totaltem(temperature);
	maxtemp(temperature);
	avgtemp(temperature);
	return 0;
}