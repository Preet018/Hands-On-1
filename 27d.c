/*
============================================================================
Name : 27d.c
Author : Preet Chandrakar
Description : Write a program to execute ls -Rl by the following system calls.
        d. execv
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import execv()

int main()
{
    char *argv[] = {"ls", "-Rl", NULL};

    printf("d. Using execv: \n");

    execv("/bin/ls", argv);
    perror("execv failed");

    return 1;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_27$ ./d.out
d. Using execv:
.:
total 36
-rw-rw-r-- 1 iiitb iiitb   915 Sep  5 17:40 27a.c
-rw-rw-r-- 1 iiitb iiitb   936 Sep  5 17:42 27b.c
-rw-rw-r-- 1 iiitb iiitb   981 Sep  5 17:44 27c.c
-rw-rw-r-- 1 iiitb iiitb   557 Sep  5 17:45 27d.c
-rw-rw-r-- 1 iiitb iiitb   260 Sep  5 17:45 27e.c
-rwxrwxr-x 1 iiitb iiitb 16096 Sep  5 17:46 d.out
*/
