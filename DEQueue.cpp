#include "Queue.h"
using namespace std;

//double ended queue

struct Node
{
	int data;
	struct Node* next;
	struct Node* prev;
}*front = nullptr, * rear = nullptr;

void enqueueFront(int x)
{
	struct Node* t = new Node;
	if (t == nullptr)
		cout << "Queue is full" << endl;
	else
	{
		t->data = x;
		t->next = front;
		t->prev = nullptr;
		if (front == nullptr)
			front = rear = t;
		else
		{
			front->prev = t;
			front = t;
		}
	}
}

void enqueueRear(int x)
{
	struct Node* t = new Node;
	if (t == nullptr)
		cout << "Queue is full" << endl;
	else
	{
		t->data = x;
		t->next = nullptr;
		t->prev = rear;
		if (rear == nullptr)
			front = rear = t;
		else
		{
			rear->next = t;
			rear = t;
		}
	}
}

int dequeueFront()
{
	int x = -1;
	struct Node* t;
	if (front == nullptr)
		cout << "Queue is empty" << endl;
	else
	{
		t = front;
		x = t->data;
		front = front->next;
		if (front)
			front->prev = nullptr;
		else
			rear = nullptr;
		delete t;
	}
	return x;
}

int dequeueRear()
{
	int x = -1;
	struct Node* t;
	if (rear == nullptr)
		cout << "Queue is empty" << endl;
	else
	{
		t = rear;
		x = t->data;
		rear = rear->prev;
		if (rear)
			rear->next = nullptr;
		else
			front = nullptr;
		delete t;
	}
	return x;
}

void Display()
{
	struct Node* p = front;
	while (p)
	{
		cout << p->data << " ";
		p = p->next;
	}
	cout << endl;
}


int main()
{
	enqueueRear(10);
	enqueueRear(9);
	enqueueRear(6);
	enqueueRear(4);
	enqueueRear(12);
	enqueueRear(8);
	Display();
	dequeueFront();
	Display();

	return 0;
}