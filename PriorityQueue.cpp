//priority queues, priorities=3
#include "Queue.h"
using namespace std;

struct Queue
{
	int size;
	int front;
	int rear;
	int* Q;
};

struct PriorityQueue
{
	struct Queue* queues;
	int numPriorities;
};

void create(struct PriorityQueue* pq, int numPriorities)
{
	pq->numPriorities = numPriorities;
	pq->queues = new Queue[numPriorities];
	for (int i = 0; i < numPriorities; i++)
	{
		pq->queues[i].size = 10; // Set a default size for each priority queue
		pq->queues[i].front = pq->queues[i].rear = 0;
		pq->queues[i].Q = new int[pq->queues[i].size];
	}
}

void enqueue(struct PriorityQueue* pq, int x, int priority)
{
	if (priority < 0 || priority >= pq->numPriorities)
	{
		cout << "Invalid priority level" << endl;
		return;
	}
	struct Queue* q = &pq->queues[priority];
	if ((q->rear + 1) % q->size == q->front)
		cout << "Queue is full" << endl;
	else
	{
		q->rear = (q->rear + 1) % q->size;
		q->Q[q->rear] = x;
	}
}

int dequeue(struct PriorityQueue* pq)
{
	for (int i = 0; i < pq->numPriorities; i++)
	{
		struct Queue* q = &pq->queues[i];
		if (q->front != q->rear) // If the queue is not empty
		{
			q->front = (q->front + 1) % q->size;
			return q->Q[q->front];
		}
	}
	cout << "All queues are empty" << endl;
	return -1; // Indicate that all queues are empty
}

void Display(struct PriorityQueue* pq)
{
	for (int i = 0; i < pq->numPriorities; i++)
	{
		struct Queue* q = &pq->queues[i];
		cout << "Priority " << i << ": ";
		int j = (q->front + 1) % q->size;
		while (j != (q->rear + 1) % q->size)
		{
			cout << q->Q[j] << " ";
			j = (j + 1) % q->size;
		}
		cout << endl;
	}
}

int main()
{
	struct PriorityQueue pq;
	create(&pq, 3); // Create a priority queue with 3 levels of priority
	enqueue(&pq, 10, 1); // Enqueue 10 with priority 1
	enqueue(&pq, 20, 2); // Enqueue 20 with priority 2
	enqueue(&pq, 30, 0); // Enqueue 30 with priority 0
	enqueue(&pq, 40, 1); // Enqueue 40 with priority 1
	Display(&pq); // Display the contents of the priority queue
	cout << "Dequeued: " << dequeue(&pq) << endl; // Should dequeue 30 (highest priority)
	cout << "Dequeued: " << dequeue(&pq) << endl; // Should dequeue 10 (next highest priority)
	cout << "Dequeued: " << dequeue(&pq) << endl; // Should dequeue 40 (next highest priority)
	cout << "Dequeued: " << dequeue(&pq) << endl; // Should dequeue 20 (lowest priority)
	return 0;
}