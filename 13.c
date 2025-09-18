/*
============================================================================
Name : 13.c
Author : Preet Chandrakar
Description : Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 3rd Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/time.h>
#include <sys/types.h>

int main()
{
	fd_set readfds;
	struct timeval timeout;
	int ret;

	FD_ZERO(&readfds);
	FD_SET(STDIN_FILENO, &readfds);

	// wait for 10 sec
	timeout.tv_sec = 10;
	timeout.tv_usec = 0;

	printf("Waiting for input for 10 sec: ");
	fflush(stdout);

	ret = select(STDIN_FILENO + 1, &readfds, NULL, NULL, &timeout);

	if (ret == -1)
	{
		perror("select");
		exit(EXIT_FAILURE);
	}
	else if (ret == 0)
	{
		printf("No data within 10 seconds.\n");
	}
	else
	{
		if (FD_ISSET(STDIN_FILENO, &readfds))
		{
			printf("Data is available:\n");

			char buffer[100];
			if (fgets(buffer, sizeof(buffer), stdin) != NULL)
			{
				printf("%s", buffer);
			}
		}
	}

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_13$ ./a.out
Waiting for input for 10 sec: The dude is rude.
Data is available:
The dude is rude.
*/
