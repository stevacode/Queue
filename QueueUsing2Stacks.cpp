//queue using 2 stacks
#include "Queue.h"
using namespace std;

struct Stack
{
	int size;
	int top;
	int* S;
};

struct QueueUsingStacks
{
	struct Stack* stack1;
	struct Stack* stack2;
};


void createStack(struct Stack* s, int size)
{
	s->size = size;
	s->top = -1;
	s->S = new int[s->size];
}

void createQueueUsingStacks(struct QueueUsingStacks* q, int size)
{
	q->stack1 = new Stack;
	q->stack2 = new Stack;
	createStack(q->stack1, size);
	createStack(q->stack2, size);
}



void enqueue(struct QueueUsingStacks* q, int x)
{
	struct Stack* s1 = q->stack1;
	if (s1->top == s1->size - 1)
		cout << "Queue is full" << endl;
	else
	{
		s1->S[++s1->top] = x;
	}
}

int dequeue(struct QueueUsingStacks* q)
{
	struct Stack* s1 = q->stack1;
	struct Stack* s2 = q->stack2;
	int x = -1;
	if (s1->top == -1 && s2->top == -1)
		cout << "Queue is empty" << endl;
	else
	{
		if (s2->top == -1)
		{
			while (s1->top != -1)
			{
				s2->S[++s2->top] = s1->S[s1->top--];
			}
		}
		x = s2->S[s2->top--];
	}
	return x;
}

void Display(struct QueueUsingStacks* q)
{
	struct Stack* s1 = q->stack1;
	struct Stack* s2 = q->stack2;
	if (s1->top == -1 && s2->top == -1)
		cout << "Queue is empty" << endl;
	else
	{
		if (s2->top != -1)
		{
			for (int i = s2->top; i >= 0; i--)
				cout << s2->S[i] << " ";
		}
		if (s1->top != -1)
		{
			for (int i = 0; i <= s1->top; i++)
				cout << s1->S[i] << " ";
		}
		cout << endl;
	}
}

int main()
{
	cout << "Queue using 2 Stacks" << endl;

	QueueUsingStacks q;
	createQueueUsingStacks(&q, 5);

	enqueue(&q, 1);
	enqueue(&q, 2);
	enqueue(&q, 3);
	Display(&q);                       // 1 2 3

	cout << "Dequeued: " << dequeue(&q) << endl;  // 1
	Display(&q);                       // 2 3

	enqueue(&q, 4);
	Display(&q);                       // 2 3 4

	cout << "Dequeued: " << dequeue(&q) << endl;  // 2
	Display(&q);                       // 3 4

	return 0;
}