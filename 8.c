/*
============================================================================
Name : 8.c
Author : Preet Chandrakar
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.Close the file when end of file is reached.
Date: 29th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>	  //
#include <unistd.h>	  // for read/write system call
#include <fcntl.h>	  // for open() system call
#include <sys/stat.h> // for file permission

int main()
{
	int fd;
	int Buf_size = 100;
	char buffer[Buf_size];
	ssize_t size_read;

	fd = open("FileQ8.txt", O_RDONLY);
	if (fd == -1)
	{
		perror("Open");
		return 1;
	}

	char line[Buf_size];
	int length = 0;

	// reading from file line by line
	while ((size_read = read(fd, buffer, sizeof(buffer))) > 0)
	{
		for (int i = 0; i < size_read; i++)
		{
			line[length] = buffer[i];
			length++;

			// stdout if encountered \n
			if (buffer[i] == '\n')
			{
				write(1, line, length);
				length = 0;
			}
		}
	}

	if (length > 0)
	{
		write(1, line, length);
	}

	close(fd);

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_08$ ./a.out
Hello world!!
This is a test file for Problem8.
Aim is to reading content line by line.
Using read() system call in C.
*/
