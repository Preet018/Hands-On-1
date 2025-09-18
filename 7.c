/*
============================================================================
Name : 7.c
Author : Preet Chandrakar
Description : Write a program to copy file1 into file2 ($cp file1 file2).
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
	system("cp FileQ7_1.txt FileQ7_2.txt");
	printf("Content of the 2nd file:\n");
	system("cat FileQ7_2.txt");
	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_07$ ./a.out
Content of the 2nd file:
This is a test file for Problem7.
*/
