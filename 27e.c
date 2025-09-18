/*
============================================================================
Name : 27e.c
Author : Preet Chandrakar
Description : Write a program to execute ls -Rl by the following system calls.
        e.execvp
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import execvp()

int main()
{
    char *argv[] = {"ls", "-Rl", NULL};

    printf("e. Using execvp: \n");

    execvp("ls", argv); // searches PATH
    perror("execvp failed");

    return 1;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_27$ ./e.out
e. Using execvp:
.:
total 36
-rw-rw-r-- 1 iiitb iiitb   915 Sep  5 17:40 27a.c
-rw-rw-r-- 1 iiitb iiitb   936 Sep  5 17:42 27b.c
-rw-rw-r-- 1 iiitb iiitb   981 Sep  5 17:44 27c.c
-rw-rw-r-- 1 iiitb iiitb   945 Sep  5 17:46 27d.c
-rw-rw-r-- 1 iiitb iiitb   573 Sep  5 17:48 27e.c
-rwxrwxr-x 1 iiitb iiitb 16096 Sep  5 17:49 e.out
*/
