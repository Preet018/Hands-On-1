/*
============================================================================
Name : 11b.c
Author : Preet Chandrakar
Description : 11. Write a program to open a file, duplicate the file descriptor and append the file with both the descriptors and check whether the file is updated properly or not.
	 b. use dup2
Date: 30th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
	int fd = open("FileQ11.txt", O_WRONLY | O_APPEND);

	int dup2fd = 18;
	dup2(fd, dup2fd);
	write(dup2fd, "This content is because of dup2().\n", 35);

	close(fd);
	close(dup2fd);

	system("cat FileQ11.txt");
	system("echo \"This is a test file for Problem11.\\n\\n\" > \"FileQ11.txt\"");

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_11$ ./a.out
This is a test file for Problem11.


This content is because of dup2().
*/
