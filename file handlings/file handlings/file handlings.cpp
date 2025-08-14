#include<iostream>
#include<fstream>
#include<string>
#include<unordered_set>
using namespace std;
void readfile(const string& filename, unordered_set<string>& content)
{
	ifstream file(filename);
	string line;
	while (getline(file, line))
	{
		content.insert(line);
	}
	file.close();
}
void writefile(const string& filename, unordered_set<string>& common_content)
{
	ofstream file(filename);
	for (const auto& item : common_content)
	{
		file << item << endl;
	}
	file.close();

}
void main()
{
	unordered_set<string>content1, content2, commonContent;
	ofstream f1;
	f1.open("file1");
	f1 << "hellop bdwlj xajksjghe dwqjkdbjhge dkjgduief fhjfgeuige fekjgfuief dkjgieufte ";
		f1.close();
	ofstream f2;
	f2.open("file2");
	f2 << "dqwdngqhdg dqwkjdguiqd fhjfgeuige fekjgfuief dwkhguidwqfn";
	f2.close();
	readfile("file1.txt", content1);
	readfile("file2.txt", content2);
	for (const auto& line : content1)
	{
		if (content2.find(line) != content2.end())
		{
			commonContent.insert(line);
		}
	}
	writefile("Common.txt", commonContent);



}