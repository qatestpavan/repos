#include<iostream>
#include<list>
using namespace std;
void main()
{
	list<int>l1 = { 10,15,20,30,40,50,66,77,88,99,111,122,98 };
	list<int>::iterator it;
	for (it = l1.begin(); it != l1.end(); it++)
	{
		cout << *it << " ";
	}
	cout << l1.front() << endl;
	cout << l1.back() << endl;
	/*l1.sort();
	for (it = l1.begin(); it != l1.end(); it++)
	{
		cout << *it << " ";
	}*/
	l1.push_back(888);
	l1.push_back(899);
	cout << l1.size() << endl;
	for (it = l1.begin(); it != l1.end(); it++)
	{
		cout << *it << " ";
	}
	
	l1.pop_back();
	for (it = l1.begin(); it != l1.end(); it++)
	{
		cout << *it << " ";
	}

}
