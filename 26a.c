/*
============================================================================================
 * Name: 26a.c
 * Author: Preet Chandrakar
 * Description: Write a program to execute an executable program.
		a. use some executable program
 * Date: 5th Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main()
{
	printf("Before exec: This is sample line.\n");

	char *args[] = {"echo", "Hello World!!", NULL};

	printf("After exec:\n");
	execvp(args[0], args);

	return 1;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1$ ./26a
Before exec: This is sample line.
After exec:
Hello World!!
*/
