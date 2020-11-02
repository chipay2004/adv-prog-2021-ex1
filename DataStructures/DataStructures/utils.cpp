#include "utils.h"
#include "stack.h"
#include <iostream>


/*the func will get array and reverse it
input: array, its size
output: none*/
void reverse(int* nums, unsigned int size)
{
	stack* nums_in_reverse = new stack;
	unsigned int counter = 0;

	while (counter < size)
	{
		push(&nums_in_reverse, nums[counter]);
		counter++;
	}
	counter = 0;
	while(counter < size)
	{
		nums[counter] = pop(&nums_in_reverse);
		counter++;
	}


	/*counter = 0;
	while (counter < size)
	{
		std::cout << nums[counter] << std::endl;
		counter++;
	}//--print*/
	
	
}
/*the func will send array(size 10) to reverse it
input: none
output: the reversed array*/
int* reverse10()
{
	int counter = NULL;
	int* nums = new int[SIZE];
	stack* nums_in_reverse1 = NULL;
	for (counter = 0; counter < SIZE; counter++)
	{
		std::cin >> nums[counter];
	}
	reverse(nums, SIZE);
	return nums;
	
}
