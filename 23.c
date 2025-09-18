/*
============================================================================
Name : 23.c
Author : Preet Chandrakar
Description : Write a program to create a Zombie state of the running program.
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import fork(), sleep() and getpid()
#include <sys/wait.h>

int main()
{
	int pid = fork();

	if (pid == 0)
	{
		printf("Child process with PID: %d is running.\n", getpid());
		exit(0);
	}
	else
	{
		printf("Parent process with PID: %d is running.\n", getpid());
		sleep(30);
	}

	return 0;
}

/*
Terminal-1:
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_23$ ./a.out
Parent process with PID: 4671 is running.
Child process with PID: 4672 is running.


Terminal-2:
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_23$ ps -el | grep Z
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
1 Z  1000    4587    4586  0  80   0 -     0 -      pts/0    00:00:00 a.out
*/
