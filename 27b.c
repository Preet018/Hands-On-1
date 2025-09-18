/*
============================================================================
Name : 27b.c
Author : Preet Chandrakar
Description : Write a program to execute ls -Rl by the following system calls.
        b. execlp
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import execlp()

int main()
{
    printf("b. Using execlp: \n");

    execlp("ls", "ls", "-Rl", NULL); // searches PATH
    perror("execlp failed");

    return 1;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_27$ ./b.out
b. Using execlp:
.:
total 36
-rw-rw-r-- 1 iiitb iiitb   915 Sep  5 17:40 27a.c
-rw-rw-r-- 1 iiitb iiitb   538 Sep  5 17:40 27b.c
-rw-rw-r-- 1 iiitb iiitb   276 Sep  5 17:34 27c.c
-rw-rw-r-- 1 iiitb iiitb   244 Sep  5 17:34 27d.c
-rw-rw-r-- 1 iiitb iiitb   260 Sep  5 17:35 27e.c
-rwxrwxr-x 1 iiitb iiitb 16048 Sep  5 17:40 b.out
*/
