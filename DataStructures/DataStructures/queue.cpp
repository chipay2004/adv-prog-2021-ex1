#include <iostream>
#include "queue.h"

/*
the func will enter elements to the elements(array)
input:q, newValue
output:none
*/
void enqueue(queue* q, unsigned int newValue)
{
	queue* qe = q;
	
	qe->elements[qe->counter] = newValue;
	qe->counter++;
	

	
}

/* the func will get queue and "reset" it
input:q
output:none
*/
void initQueue(queue* q, unsigned int size)
{	
	queue* qe = q;
	qe->counter = 0;
	qe->elements = new int[size];//like malloc
}

/*
* the func will remove elements from the elements(array)
* input: queue
* output:int
*/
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


/*the func will clean the queue
* input: queue
* output:none
*/
void cleanQueue(queue* q)
{
	queue* qe = q;
	qe->counter = 0;
	delete[] qe->elements;
}