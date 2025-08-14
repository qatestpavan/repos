#include<iostream>
#include<vector>
// STL Containers---Vector,List,Set,map,Unordered set,Unordered map,multiset,multi map
using namespace std;
void main()
{
	vector<int> v1 = { 10,20,30,40,50,55,60 };
	cout << v1.size() << endl;
	cout << v1.capacity() << endl;
	v1.push_back(10);// enter element at the last
	v1.push_back(30);
	v1.push_back(80);
	cout << v1.size() << endl;// know the size of vector
	cout << v1.capacity() << endl;// capacity of the vector .it vary dynamically
	v1.push_back(90);
	cout << v1.size() << endl;
	cout << v1.capacity() << endl;
	for (int i = 0; i < v1.size(); i++)
	{
		cout << v1[i] << '\t';
	}
vector<int>::iterator it;// create an iterator for vector of int type
	for (it = v1.begin(); it != v1.end(); it++)
	{
		cout << *it << '\t';
	}
	for (auto num : v1)
	{
		cout << num << ' ';

	}
	v1.pop_back();
	for (it = v1.begin(); it != v1.end(); it++)
	{
		cout << *it << '\t';
	}
	v1.insert(v1.begin(),99);// insert 99 at the beginning of the vector
	for (it = v1.begin(); it != v1.end(); it++)
	{
		cout << *it << '\t';
	}
	v1.assign(3, 100);// assign 100 for 3 times in the vector
	for (it = v1.begin(); it != v1.end(); it++)
	{
		cout << *it << '\t';
	}
}