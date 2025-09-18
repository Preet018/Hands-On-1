/*
============================================================================================
 * Name: 30.c
 * Author: Preet Chandrakar
 * Description: Write a program to run a script at a specific time using a Daemon process.
 * Date: 5th Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

int main()
{
	pid_t pid = fork();

	if (pid > 0)
	{
		exit(0);
	}

	// Child becomes daemon
	if (setsid() < 0)
	{
		exit(1);
	}
	umask(0);
	chdir("/");

	close(STDIN_FILENO);
	close(STDOUT_FILENO);
	close(STDERR_FILENO);

	// Targeted time
	int target_hour = 3;
	int target_min = 57;

	while (1)
	{
		time_t now = time(NULL);
		struct tm *lt = localtime(&now);

		if (lt->tm_hour == target_hour && lt->tm_min == target_min)
		{
			system("./FileQ30.sh");
			sleep(60);
		}
		sleep(30);
	}

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1$ ./30 &
[1] 9576
iiitb@Preet:~/MyLinux/Hands_on_1$ cat /tmp/daemon_log.txt
	Hello, Script executed at Sun Sep  7 03:16:03 AM IST 2025
*/
