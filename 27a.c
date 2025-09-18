/*
============================================================================
Name : 27a.c
Author : Preet Chandrakar
Description : Write a program to execute ls -Rl by the following system calls.
        a. execl
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> //to import execl()

int main()
{
    printf("a. Using execl:\n");

    execl("/bin/ls", "ls", "-Rl", NULL);
    perror("execl failed");

    return 1;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_27$ ./a.out
a. Using execl:
.:
total 36
-rw-rw-r-- 1 iiitb iiitb   452 Sep  5 17:36 27a.c
-rw-rw-r-- 1 iiitb iiitb   233 Sep  5 17:34 27b.c
-rw-rw-r-- 1 iiitb iiitb   276 Sep  5 17:34 27c.c
-rw-rw-r-- 1 iiitb iiitb   244 Sep  5 17:34 27d.c
-rw-rw-r-- 1 iiitb iiitb   260 Sep  5 17:35 27e.c
-rwxrwxr-x 1 iiitb iiitb 16040 Sep  5 17:36 a.out
*/
