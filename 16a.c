/*
============================================================================================
 * Name: 16a.c
 * Author: Preet Chandrakar
 * Description: Write a program to perform mandatory locking.
		a. Implement write lock
 * Date: 3rd Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main(int argc, char *argv[])
{

	int fp = open(argv[1], O_RDWR, 0666);

	// define and acquire lock on entire file
	struct flock wrlock;
	wrlock.l_type = F_WRLCK;
	wrlock.l_whence = SEEK_SET;
	wrlock.l_start = 0;
	wrlock.l_len = 0;

	printf("Acquiring Lock:\n");

	int msg = fcntl(fp, F_SETLK, &wrlock);
	if (msg != -1)
		printf("Write lock Acquired.\n");
	else
	{
		printf("Error acquiring lock.\n");
		return 1;
	}

	printf("Press enter to release lock: \n");
	getchar();

	wrlock.l_type = F_UNLCK;
	if (fcntl(fp, F_SETLK, &wrlock) != -1)
		printf("Lock Released.\n");

	close(fp);

	return 0;
}

/*
Terminal 1:

iiitb@Preet:~/MyLinux/Hands_on_1$ ./a.out FileQ16.txt
Acquiring Lock:
Write lock Acquired.
Press enter to release lock:


Terminal 2:

iiitb@Preet:~/MyLinux/Hands_on_1$ ./a.out FileQ16.txt
Acquiring Lock:
Error acquiring lock.


Terminal 1:

Lock Released.
*/
