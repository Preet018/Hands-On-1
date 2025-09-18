/*
============================================================================================
 * Name: 22.c
 * Author: Preet Chandrakar
 * Description: Write a program, open a file, call fork, and then write to the file by both the child as well as the parent processes. Check output of the file.
 * Date: 5th Sept, 2025
============================================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <sys/wait.h>

int main()
{
	int fp = open("FileQ22.txt", O_WRONLY | O_CREAT | O_TRUNC, 0666);

	pid_t pid = fork();

	if (pid < 0)
	{
		printf("Fork Creation failed");
		close(fp);
		return 1;
	}

	if (pid == 0)
	{
		// Child process
		char *child = "Hello World from Child process\n";
		write(fp, child, strlen(child));
	}
	else
	{
		// Parent process
		char *parent = "Hello from Parent process\n";
		write(fp, parent, strlen(parent));
		wait(NULL);
	}

	close(fp);
	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1$ ./22
iiitb@Preet:~/MyLinux/Hands_on_1$ cat FileQ22.txt
Hello from Parent process
Hello World from Child process
*/
