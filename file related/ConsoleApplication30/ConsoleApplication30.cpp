#include<iostream>
#include<fstream>
#include<sstream>

using namespace std;
void commoncode( const string& s1, const string& s2)
{
	ifstream input1(s1);
	ifstream input2(s2);
	
	
	if (input1.is_open() && input2.is_open())
	{
		stringstream buffer1, buffer2;
		buffer1 << input1.rdbuf();
		buffer2 << input2.rdbuf();
		string content1 = buffer1.str();
		string content2 = buffer2.str();
		size_t common = 0;
		while (common < content1.size() && common < content2.size() && content1[common] == content2[common])
		{
			common++;
		}
		if (common > 0)
		{
			cout << "common code: " << content1.substr(0, common) << endl;
		}
		else
		{
			cout << "no common code" << endl;
		}
		cout << "remaining data from file1: " << content1.substr(common) << endl;
		cout << "remaining data from file2: " << content2.substr(common) << endl;
		ofstream output1("klm.txt");
		if(output1.is_open())
		{
			output1 << content1.substr(common) << endl;
			output1 << content2.substr(common) << endl;
			output1.close();


		}
	}

	else
	{
		cerr << "unable to open one or both files" << endl;
	}
	
}
void main()
{
	string file1 = "abc.txt";
	string file2 = "xyz.txt";
	commoncode(file1, file2);
}



