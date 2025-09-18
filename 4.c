/*
============================================================================
Name : 4.c
Author : Preet Chandrakar
Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.
Date: 27th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
	int fd = open("FileQ4.txt", O_RDONLY);

	if (fd > 0)
	{
		printf("File opened successfully!!\n\n");
	}
	else
	{
		printf("Error: File couldn't open!!\n\n");
	}

	char content[50];
	int n = 0;
	n = read(fd, content, sizeof(content) - 1);

	printf("Content of the File:\n");
	printf("%s\n", content);

	close(fd);

	printf("Creating existing FileQ4.txt file again:\n");

	fd = open("FileQ4.txt", O_CREAT | O_EXCL);
	if (fd < 0)
	{
		printf("Error: file already exist.\n\n");
	}

	close(fd);

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_04$ ./a.out
File opened successfully!!

Content of the File:
This is the test file for Problem4.
Creating existing Test.txt file again:
Error: file already exist.
*/
