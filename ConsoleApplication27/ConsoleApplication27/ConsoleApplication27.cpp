#include<iostream>
#include<fstream>
using namespace std;
void main()
{
	char name[30];
	ofstream of1("item");
	/*cout << "enter any name" << endl;
	gets_s(name);
	of1 << name;*/
	ifstream inf("item");
	inf >> name;//getline
	cout << name;

}


