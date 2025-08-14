#include<iostream>
using namespace std;
void main()
{
	int marks;
	cout << "enter marks of the student";
	cin >> marks;
	if (marks > 85)
	{
		cout << "oustanding performace";
	}
	else if (marks < 85 && marks>75)
	{
		cout << "excellent performance";
	}
	else if (marks < 75 && marks >50)
	{
		cout << "average perfomance";
	}
	else if(marks<50)
	{
		cout << "fail";

	}

}