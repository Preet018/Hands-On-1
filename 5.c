/*
============================================================================
Name : 5.c
Author : Preet Chandrakar
Description : Write a program to create five new files with infinite loop. Execute the program in the background and check the file descriptor table at /proc/pid/fd.
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
	for (int i = 1; i <= 5; i++)
	{
		char name[10];

		sprintf(name, "File_%d", i);
		creat(name, 744);
	}

	while (1)
	{

		sleep(1);
	}

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_05$ ./a.out &
[1] 5177
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_05$ ls /proc/5177/fd
0  1  2  3  4  5  6  7
*/
