/*
============================================================================================
 * Name: 16b.c
 * Author: Preet Chandrakar
 * Description: Write a program to perform mandatory locking.
		b. Implement read lock
 * Date: 4th Sept, 2025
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
	struct flock rdlock;
	rdlock.l_type = F_RDLCK;
	rdlock.l_whence = SEEK_SET;
	rdlock.l_start = 0;
	rdlock.l_len = 0;

	printf("Acquiring Lock:\n");

	int msg = fcntl(fp, F_SETLK, &rdlock);
	if (msg != -1)
		printf("Read lock Acquired.\n");
	else
	{
		printf("Error acquiring lock.\n");
		return 1;
	}

	printf("Press enter to release lock: \n");
	getchar();

	rdlock.l_type = F_UNLCK;
	if (fcntl(fp, F_SETLK, &rdlock) != -1)
		printf("Lock Released.\n");

	close(fp);

	return 0;
}

/*
Terminal 1:
iiitb@Preet:~/MyLinux/Hands_on_1$ ./b.out FileQ16.txt
Acquiring Lock:
Read lock Acquired.
Press enter to release lock:

// Multiple Readers are allowed
Terminal 2:
iiitb@Preet:~/MyLinux/Hands_on_1$ ./b.out FileQ16.txt
Acquiring Lock:
Read lock Acquired.
Press enter to release lock:

// Writer is not allowed
Terminal 3:
iiitb@Preet:~/MyLinux/Hands_on_1$ ./a.out FileQ16.txt
Acquiring Lock:
Error acquiring lock.

Terminal 1:

Lock Released.

Terminal 2:

Lock Released.
*/
