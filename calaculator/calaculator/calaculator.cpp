#include<iostream>
using namespace std;
void main()
{
	int n1, n2;
	while (1)
	{
		cout << "----Calaculator operation-----\n";
		cout << "1.\t  Addition\n";
		cout << "2.\t  Subtraction\n";
		cout << "3.\t  Multiplication\n";
		cout << "4.\t Division\n";
		int choice;
		cout << "Enter your choice\n";
		cin >> choice;


		switch (choice)
		{
		case(1):
			cout << "enter your number\n";
			cin >> n1;
			cout << "enter your number\n";
			cin >> n2;
			cout << " Addition Result =\t" << n1 + n2 << endl;
			break;
		case(2):
			cout << "enter your number\n";
			cin >> n1;
			cout << "enter your number\n";
			cin >> n2;
			cout << "Subtraction Result =\t" << n1 - n2 << endl;
			break;
		case(3):
			cout << "enter your number\n";
			cin >> n1;
			cout << "enter your number\n";
			cin >> n2;
			cout << " Multiplication Result =\t" << n1 * n2 << endl;
			break;
		case(4):
			cout << "enter your number\n";
			cin >> n1;
			cout << "enter your number\n";
			cin >> n2;
			if (n2 == 0)
			{
				cout << "Division is not possible with zero\n";
				continue;
			}
			else
			{
				cout << " Division Result =\t" << n1 / n2 << endl;
			}

			break;
		default:
			cout << "you have entered incorrect choice" << endl;
		}
	}


}