/*
============================================================================
Name : 27c.c
Author : Preet Chandrakar
Description : Write a program to execute ls -Rl by the following system calls.
        c. execle
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import execle()

int main()
{
    char *envp[] = {"PATH=/bin:/usr/bin", NULL};

    printf("c. Using execle: \n");

    execle("/bin/ls", "ls", "-Rl", NULL, envp);
    perror("execle failed");

    return 1;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_27$ ./c.out
c. Using execle:
.:
total 36
-rw-rw-r-- 1 iiitb iiitb   915 Sep  5 17:40 27a.c
-rw-rw-r-- 1 iiitb iiitb   936 Sep  5 17:42 27b.c
-rw-rw-r-- 1 iiitb iiitb   593 Sep  5 17:43 27c.c
-rw-rw-r-- 1 iiitb iiitb   244 Sep  5 17:34 27d.c
-rw-rw-r-- 1 iiitb iiitb   260 Sep  5 17:35 27e.c
-rwxrwxr-x 1 iiitb iiitb 16096 Sep  5 17:43 c.out
*/
