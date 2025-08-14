#include<iostream>
using namespace std;
class rectangle
{
	int length;
	float breadth;
public:
	void setValues()
	{
		cout << "Enter lenth of rectangle" << endl;
		cin >> length;
		cout << "Enter breadth of rectangle" << endl;
		cin >> breadth;
	}
	float areaRectangle()
	{
		float area = length * breadth;
		return area;
	}
	float perimeterRectangle()
	{
		float perimeter = 2 * (length + breadth);
		return perimeter;
	}
	void show()
	{
		cout << "Area of rectangle" << length * breadth << endl;
		cout << "Perimeter of rectangle" << 2 * (length + breadth);
	}


};
void main()
{
	rectangle r1;
	r1.setValues();
	r1.areaRectangle();
	r1.perimeterRectangle();
	r1.show();

}


