/*
============================================================================
Name : 1b.c
Author : Preet Chandrakar
Description : Create the following types of a files using (i) shell command (ii) system call
                b. hard link (link system call)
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
        if (!link("1b.c", "b_hrdlnk"))
        {
                printf("b. Hardlink file created successfully\n");
        }
        else
        {
                printf("\n");
                perror("Error");
        }
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_01$ ./1b
b. Hardlink file created successfully
*/
