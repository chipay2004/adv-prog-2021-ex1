#include "linkedList.h"
#include <iostream>

/* the func will "push" a number to stack
* input: stack**, int>0
* output:none
*/
void add_to_head(list** s, unsigned int element)
{
	
	list* to_add = new list;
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
int remove_from_head(list** s)
{
	list* to_remove = NULL;
	int toReturn = -1;
	if ((*s)->counter != 0)
	{
		to_remove = (*s);
		toReturn=to_remove->element;
		(*s) = (*s)->next;

		delete(to_remove);
	}
	return toReturn;
}

/* the func will clean the struct
* input: stack*
* output: none
*/
void cleanlist(list* s)
{
	delete(s);
}



/*the func will print the list(strcut)
*/
void print(list* s)
{
	while (s)
	{
		std::cout << s->element << std::endl;
		s = s->next;
	}
}