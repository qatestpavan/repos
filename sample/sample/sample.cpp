#include<iostream>
# pragma warning (disable:4996)
using namespace std;
class student
{
	int student_rollno;
	int student_class;
	float student_marks;
	char* name;
public:
	// default constructor
	student()
	{
		int student_rollno = 0;
		int student_class = 0;
		float student_marks = 0.0;
		name = new char;
		*name = '\0';
	}
	// parameter constructor
	student(int sno, int scls, float smks, const char* s1)
	{
		student_rollno = sno;
		student_class = scls;
		student_marks = smks;
		name = new char[strlen(s1) + 1];
		strcpy(name, s1);


	}
	// copy constructor
	student(const student& ob)
	{
		student_rollno = ob.student_rollno;
		student_class = ob.student_class;
		student_marks = ob.student_marks;
		name = new char[strlen(ob.name) + 1];
		strcpy(name, ob.name);


	}
	// overload constructor
	student& operator =(const student& ob)
	{
		student_rollno = ob.student_rollno;
		student_class = ob.student_class;
		student_marks = ob.student_marks;
		if (name != nullptr)
		{
			delete[] name;
			name = nullptr;
		}
		name = new char[strlen(ob.name) + 1];
		strcpy(name, ob.name);
		return *this;


	}
	~student()
	{
		if (name != nullptr)
		{
			delete[] name;

		}
	}
	void show()
	{
		cout << "student id" << student_rollno << endl << "student class" << student_class << endl << "student marks" << student_marks << endl << "student name" << name;

	}
};
void main()
{
	student s6;
	s6.show();
	student s2(23, 4, 75.6, "kumar");
	s2.show();
	student s3(47, 6, 98.9, "akshara");
	s3.show();

	student s4(s3);// student s4= s3;
	s4.show();

	student s5;
	s5 = s4;
	s5.show();

}






