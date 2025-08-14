#include<iostream>
using namespace std;
#include<stdlib.h>
class node
{
public:
	int data;
	node* next;
	node(int x) :data(x), next(nullptr)
	{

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
	void insertatend(int x)
	{
		node* newnode = new node(x);
		if (head == nullptr)

		{
			head = newnode;
		}
		else
		{
			node* temp = head;
			while (temp->next!=nullptr)
			{
				temp = temp->next;
			}
 			temp->next = newnode;
		}
	}
	void begining(int x)
	{
		node* newnode = new node(x);
		newnode->next = head;
		head = newnode;

	}
	
	void print()

	{
		node* temp = head;
		while (temp != nullptr)
		{
			cout << temp->data << endl;
			temp = temp->next;
		}
	}
};
void main()
{
	linkedlist l1;
	l1.insertatend(100);
	l1.insertatend(200);
	l1.insertatend(300);
	l1.insertatend(400);
	l1.insertatend(600);
	l1.begining(50);
	
	l1.print();
}