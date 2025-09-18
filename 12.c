/*
============================================================================
Name : 12.c
Author : Preet Chandrakar
Description : Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 1st Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
	int fd = open("FileQ12.txt", O_RDONLY | O_APPEND);
	int flags = fcntl(fd, F_GETFL);

	int mode = flags & O_ACCMODE;
	if (mode == O_RDONLY)
		printf("File opened in read only mode.\n");
	else if (mode == O_WRONLY)
		printf("File opened in write only mode.\n");
	else if (mode == O_RDWR)
		printf("File opened in read-write mode.\n");

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_12$ ./a.out
File opened in read only mode.
*/
