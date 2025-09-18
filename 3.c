/*
============================================================================
Name : 3.c
Author : Preet Chandrakar
Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call.
Date: 27th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

int main()
{
	int fd = creat("FileQ03.txt", 0666);

	if (fd < 0)
	{
		printf("File creation using creat() has been failed.\n");
	}
	else
	{
		printf("File has been created and file descriptor ID is: %d\n", fd);
	}
	close(fd);

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_03$ ./a.out
File has been created and file descriptor ID is: 3
*/
