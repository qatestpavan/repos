#include<iostream>
#include<set>
using namespace std;
void main()
{
	set<int>s1 = { 30,80,69,75,98,45,69};
	set<int>::iterator it;
	for (it = s1.begin(); it != s1.end(); it++)
	{
		cout << *it << " " << endl;
	}
	set<int>::reverse_iterator rt;
	for (rt = s1.rbegin(); rt != s1.rend(); rt++)
	{
		cout << *rt << " " << endl;
	}
	s1.insert(69);
	s1.insert(999);
	for (it = s1.begin(); it != s1.end(); it++)
	{
		cout << *it << " " << endl;
	}
	set<int, greater<int>>s2 = { 85,67,999,567,8567 };
	for (it = s2.begin(); it != s2.end(); it++)
	{
		cout << *it << " " << endl;
	}
	//int num = s2.erase(8567);
	
	s2.erase(s2.begin(), s2.find(999));
	for (it = s2.begin(); it != s2.end(); it++)
	{
		cout << *it << " " << endl;
	}
}