/*
============================================================================
Name : 6.c
Author : Preet Chandrakar
Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls.
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import read/write func()

int main()
{
	char buffer[100];
	write(1, "Enter something: ", 17);
	ssize_t size = read(0, buffer, sizeof(buffer) - 1);

	if (size > 0)
	{
		buffer[size] = '\0';
		char c[] = "\nContent read from stdin: \n";

		write(1, c, sizeof(c));
		write(1, buffer, size);
	}

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_06$ ./a.out
Enter something: The dude is rude.

Content read from stdin:
The dude is rude.
*/
