/*
============================================================================================
 * Name: 18b.c
 * Author: Preet Chandrakar
 * Description: Write a program to perform Record locking.
				b. Implement read lock

				Create three records in a file. Whenever you access a particular record,
				first lock it then read/access to avoid race condition.
 * Date: 4th Sept, 2025
============================================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
	const int Record_Size = 50;
	const int No_Of_Record = 3;

	int fp = open(argv[1], O_RDONLY, 0666);

	int rnum;
	printf("Enter Record Num(1-3): ");
	scanf("%d", &rnum);
	rnum--;

	struct flock rdlock;
	rdlock.l_type = F_RDLCK; // Read Lock
	rdlock.l_whence = SEEK_SET;
	rdlock.l_start = Record_Size * rnum;
	rdlock.l_len = Record_Size;

	// Acquiring lock
	printf("Acquiring read lock:\n");
	int msg = fcntl(fp, F_SETLK, &rdlock);
	if (msg != -1)
	{
		printf("Read lock acquired.\n");
	}
	else
	{
		printf("Error acquiring read lock.\n");
		return 1;
	}

	printf("Press Enter to print content: ");
	getchar();
	getchar();

	// Read chosen record
	char storage[Record_Size + 1];
	lseek(fp, Record_Size * rnum, SEEK_SET);
	read(fp, storage, Record_Size);
	storage[Record_Size] = '\0'; // Null-terminate for printing

	printf("Record %d Data: %s\n", rnum + 1, storage);

	// Unlock Record
	rdlock.l_type = F_UNLCK;
	if (fcntl(fp, F_SETLK, &rdlock) != -1)
	{
		printf("Read lock released.\n");
	}

	close(fp);
	return 0;
}

/*

Terminal 1:

iiitb@Preet:~/MyLinux/Hands_on_1$ ./18b File18b.txt
Enter Record Num(1-3): 1
Acquiring read lock:
Read lock acquired.
Press Enter to print content:


// if reader is reading then writer is not allowed
Terminal 2:

iiitb@Preet:~/MyLinux/Hands_on_1$ ./18a File18b.txt
Enter Record Num(1-3): 1
Acquiring Lock:
Error acquiring lock.


Terminal 1:

Record 1 Data: 1111111111111111111111111111111111111111111111111
Read lock released.
*/
