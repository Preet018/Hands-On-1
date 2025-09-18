/*
============================================================================================
 * Name: 26b.c
 * Author: Preet Chandrakar
 * Description: Write a program to execute an executable program.
		b. pass some input to an executable program. (for example execute an executable of $./a.out name)
 * Date: 5th Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main(int argc, char *args[])
{

	execvp(args[1], &args[1]);

	return 1;
}

/*

// Executable Program
iiitb@Preet:~/MyLinux/Hands_on_1$ cat FileQ26b.c
#include <stdio.h>

int main(int argc, char *argv[])
{

	printf("Hello %s\n", argv[1]);

	return 0;
}

iiitb@Preet:~/MyLinux/Hands_on_1$ ./26b ./FileQ26b World!
Hello World!
*/
