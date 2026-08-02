#include "Queue.h"
using namespace std;	

struct Node
{
	int data;
	struct Node* next;
}*front = nullptr, * rear = nullptr;

void enqueue(int x)
{
	struct Node* t = new Node;
	if (t == nullptr)
		cout << "Queue is full" << endl;
	else
	{
		t->data = x;
		t->next = nullptr;
		if (front == nullptr)
			front = rear = t;
		else
		{
			rear->next = t;
			rear = t;
		}
	}
} 

int dequeue()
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
	enqueue(10);
	enqueue(20);
	enqueue(30);
	enqueue(40);
	enqueue(50);

	Display();

	cout << "Dequeued element: " << dequeue() << endl;


	return 0;
}