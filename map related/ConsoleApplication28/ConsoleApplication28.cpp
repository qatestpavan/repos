#include<iostream>
#include<map>
using namespace std;
int main()
{
	map<char, int> m1;
	m1['k'] = 20;
	m1['m'] = 45;
	m1['f'] = 87;
	m1.insert(pair<char, int>('h', 25));
	m1.insert(pair<char, int>('g', 45));
	map<int, int>m2;
	m1.insert(pair<char, int>('i',60));
	map<char, int>::iterator it;
	for (it = m1.begin(); it != m1.end(); it++)
	{
		cout << "Key:" << it->first << '\t' << "Value:" << it->second << endl;
	}
}
