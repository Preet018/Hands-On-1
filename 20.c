/*
============================================================================================
 * Name: 20.c
 * Author: Preet Chandrakar
 * Description: Find out the priority of your running program. Modify the priority with nice command.
 * Date: 4th Sept, 2025
============================================================================================
*/

#include <stdio.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
    int priority;

    // process id of current process
    pid_t pid = getpid();

    // priority of current process
    priority = getpriority(PRIO_PROCESS, pid);

    printf("Process ID of current process: %d\n", pid);
    printf("Current priority (nice value) of current process: %d\n", priority);

    // Keep process running to check priority externally
    sleep(60);

    return 0;
}

/*
Terminal 1:
iiitb@Preet:~/MyLinux/Hands_on_1$ ./a.out
Process ID of current process: 11971
Current priority (nice value) of current process: 0

Terminal 2:
iiitb@Preet:~/MyLinux/Hands_on_1$ nice -n 15 ./a.out
Process ID of current process: 11976
Current priority (nice value) of current process: 15

Terminal 3:
iiitb@Preet:~/MyLinux/Hands_on_1$ nice -n -5 ./a.out
Process ID of current process: 11976
Current priority (nice value) of current process: -5
*/