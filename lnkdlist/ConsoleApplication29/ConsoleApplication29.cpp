#include<iostream>
using namespace std;
class node
{
public:
	int data;
	node* next;
	node()
	{
		data = 0;
		next = nullptr;
	}
	node(int x)
	{
		data = x;
		next = nullptr;
	}
};
class linkedlist
{
public:
	node* head;
	linkedlist()
	{
		head = nullptr;

	}
	void insertbegin(int m)
	{
		node* newnode = new node(m);
		newnode->data = m;
		newnode->next = head;
		head = newnode;
	}
	void insertend(int m)
	{
		node* newnode = new node(m);
		if (head == nullptr)
		{
			head = newnode;
		}
		else
		{
			node* temp = head;
			while (temp->next!= nullptr)
			{
				temp = temp->next;
			}
			temp->next = newnode;
		}
	}
	void print()
	{
		node* temp = head;
		while (temp!= nullptr)
		{
			cout << temp->data << '\t';
			temp = temp->next;
		}
		
	}
};
void main()
{
	linkedlist l1;
	l1.insertbegin(100);
	l1.insertbegin(200);
	l1.insertbegin(300);
	l1.insertbegin(400);
	l1.insertbegin(500);
	l1.print();
	l1.insertend(800);
	l1.print();
}