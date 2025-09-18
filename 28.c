/*
============================================================================================
 * Name: 28.c
 * Author: Preet Chandrakar
 * Description: Write a program to execute an executable program.
 * Date: 5th Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <sched.h>

int main()
{
	int max = sched_get_priority_max(SCHED_FIFO);
	int min = sched_get_priority_min(SCHED_FIFO);

	printf("Min Priority: %d, Max Priority: %d\n", min, max);

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1$ ./28
Min Priority: 1, Max Priority: 99
*/
