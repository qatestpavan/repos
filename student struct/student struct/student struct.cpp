#include<stdio.h>
#pragma pack (1) // it should be used to avoid structure padding
struct student
{
	char name;//1 byte
	int rolle_number;//4 bytes
	char father_name;// 1 byte
	float height;//4 bytes
	float weight;//4 bytes
	/* here actual size of structure is 14 bytes but output is 5 bytes.why because character assigns 4 bytes,if any character comes after one character it will provide memory without adding other memory. this problem is called structure padding*/
};
void main()
{
	printf("%d\t", sizeof(student));
}