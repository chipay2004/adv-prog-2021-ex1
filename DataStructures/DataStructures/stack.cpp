#include <iostream>
#include "stack.h"

/* the func will get stack and null it
input:stack
output:none
*/
void initStack(stack* s)
{
	s = NULL;
}

/* the func will "push" a number to stack
* input: stack**, int>0
* output:none
*/
void push(stack** s, unsigned int element)
{
	stack* to_add = new stack;
	to_add->element = element;
	(*s)->counter++;
	to_add->counter = (*s)->counter;

	if (to_add->counter == 1)
	{
		*s = to_add;
		(*s)->next = NULL;
	}
	else
	{
		to_add->next = *s;
		*s = to_add;
	}
}

/* The function will remove the last added number
* input: stack**
* output: int
*/
int pop(stack** s) 
{
	stack* to_remove = NULL;
	int toReturn = -1;
	if ((*s)->counter != 0)
	{
		to_remove = (*s);
		toReturn = to_remove->element;
		(*s) = (*s)->next;

		delete(to_remove);
	}
	return toReturn;
}

/* the func will clean the struct
* input: stack*
* output: none
*/
void cleanStack(stack* s)
{
	while ((s))
	{
		pop(&s);
	}
}

