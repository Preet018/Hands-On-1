/*
============================================================================
Name : 10.c
Author : Preet Chandrakar
Description : 10. Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10 bytes (use lseek) and write again 10 bytes.
		 a. check the return value of lseek.
		 b. open the file with od and check the empty spaces in between the data.
Date: 30th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
	int fd = open("FileQ10.txt", O_RDWR);
	char data[11] = "AAaAAaAAaA";

	write(fd, data, 10);
	lseek(fd, 10, SEEK_CUR);

	strcpy(data, "BBbBBbBBbB");
	write(fd, data, 10);
	lseek(fd, 10, SEEK_CUR);

	system("od -c FileQ10.txt");

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_10$ ./a.out
0000000   A   A   a   A   A   a   A   A   a   A  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   B   B   b   B   B   b   B   B   b   B
0000036
*/
