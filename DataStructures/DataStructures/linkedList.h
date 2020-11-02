#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#define TRUE 1
#define NULL nullptr

/* a positive-integer value list, with no size limit */
typedef struct list
{
	int element=0;
	int counter=0;
	struct list* next;

} list;

void add_to_head(list** s, unsigned int element);
void cleanlist(list* s);
void print(list* s);
int remove_from_head(list** s);

#endif // list_H