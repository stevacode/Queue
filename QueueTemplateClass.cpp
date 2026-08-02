#include "Queue.h"
using namespace std;

template <typename T>
class Queue
{
private:
	int front;
	int rear;
	int size;
	T* Q;
public:
	Queue() {
		front = rear = -1;
		size = 10;
		Q = new T[size];
	}
	Queue(int size) {
		front = rear = -1;
		this->size = size;
		Q = new T[size];
	}
	void enqueue(T x);
	T dequeue();
	void Display();
};

template <typename T>
void Queue<T>::enqueue(T x)
{
	if (rear == size - 1)
		cout << "Queue is full" << endl;
	else
	{
		rear++;
		Q[rear] = x;
	}
}

template <typename T>
T Queue<T>::dequeue()
{
	T x = -1;
	if (front == rear)
		cout << "Queue is empty" << endl;
	else
	{
		front++;
		x = Q[front];
	}
	return x;
}

template <typename T>
void Queue<T>::Display()
{
	for (int i = front + 1; i <= rear; i++)
		cout << Q[i] << " ";
	cout << endl;
}


int main()
{
	Queue<int> q(5);
	q.enqueue(10);
	q.enqueue(20);
	q.enqueue(30);
	q.Display();
	q.dequeue();
	q.Display();
	return 0;
}