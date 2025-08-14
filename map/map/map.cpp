#include<iostream>
#include<map>
using namespace std;
void main()
{
	map<string, int>m1 = { {"a",20},{"b",30},{"c",50},{"d",80} };
	for (auto m : m1)
	{
		cout << m.first << "-->\t";
		cout << m.second << "-->\t";

	}
	m1.insert({ "f",90 });
	if (m1.count("h"))
	{
		cout << "count key is present" << endl;
	}
	else
	{
		cout << "count key is not present" << endl;
	}
	m1.erase("c");
	for (auto m : m1)
	{
		cout << m.first << "-->\t";
		cout << m.second << "-->\t";

	}
}