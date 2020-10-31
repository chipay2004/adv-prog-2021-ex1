#include <iostream>
#include "queue.h"

void enqueue(queue* q, unsigned int newValue)
{
	queue* qe = q;
	
	qe->elements[qe->counter] = newValue;
	qe->counter++;
	

	
}

void initQueue(queue* q, unsigned int size)
{	
	queue* qe = q;
	qe->counter = 0;
	qe->elements = new int[size];//like malloc
}


int dequeue(queue* q)
{
	queue* qe = q;
	if (qe->counter == 1)
	{
		qe->elements[0] = NULL;

	}
	for (int i = 0; i < qe->counter ; i++)
	{
		qe->elements[i] = qe->elements[i + 1];
	} 
	qe->counter --;
	return 0;
}

void cleanQueue(queue* q)
{
	queue* qe = q;
	qe->counter = 0;
	delete[] qe->elements;
}