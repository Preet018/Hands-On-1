/*
============================================================================
Name : 1c.c
Author : Preet Chandrakar
Description : Create the following types of a files using (i) shell command (ii) system call
                c. FIFO (mkfifo Library Function or mknod system call)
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
        if (!mkfifo("c_fifo", 0666))
        {
                printf("c. Fifo file created successfully.");
        }
        else
        {
                printf("\n");
                perror("Error");
        }
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_01$ ./1c
c. Fifo file created successfully.
*/
