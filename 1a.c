/*
============================================================================
Name : 1a.c
Author : Preet Chandrakar
Description : Create the following types of a files using (i) shell command (ii) system call
                a. soft link (symlink system call)
Date: 27th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>

void main()
{
        if (!symlink("1a.c", "a_sftlnk"))
        {
                printf("a. Softlink file created successfully\n");
        }
        else
        {
                printf("\n");
                perror("Error");
        }
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_01$ ./1a
a. Softlink file created successfully
*/
