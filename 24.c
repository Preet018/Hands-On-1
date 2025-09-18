/*
============================================================================================
 * Name: 24.c
 * Author: Preet Chandrakar
 * Description: Write a program to create an orphan process.
 * Date: 5th Sept, 2025
============================================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int main()
{
    pid_t pid = fork();

    if (pid < 0)
    {
        printf("Child creation failed");
        return 1;
    }

    if (pid == 0)
    {
        // Child process
        printf("Child PID: %d, Parent PID: %d\n", getpid(), getppid());
        sleep(1); // Sleep so that parent can exit
        printf("Child parent PID after parent exit: %d\n", getppid());
    }
    else
    {
        // Parent process
        printf("Parent PID: %d, Child PID = %d\n", getpid(), pid);
        exit(0);
    }

    return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1$ ./24
Parent PID: 8282, Child PID = 8283
Child PID: 8283, Parent PID: 8282
iiitb@Preet:~/MyLinux/Hands_on_1$ Child parent PID after parent exit: 2024
*/
