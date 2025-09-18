/*
============================================================================
Name : 21.c
Author : Preet Chandrakar
Description : Write a program, call fork and print the parent and child process id.
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>	  // to import fork()
#include <sys/wait.h> // to import wait()

int main()
{
	int pid = fork();

	if (pid == 0)
	{
		printf("Child process ID: %d\n", getpid());
	}
	else
	{
		// wait for child process to finish
		wait(NULL);
		printf("Parent process ID: %d\n", getpid());
	}

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_21$ ./a.out
Child process ID: 6123
Parent process ID: 6122
*/
