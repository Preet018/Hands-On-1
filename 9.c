/*
============================================================================
Name : 9.c
Author : Preet Chandrakar
Description : write a program to print the following information about a given file.
                 a. inode
                 b. number of hard links
                 c. uid
                 d. gid
                 e. size
                 f. block size
                 g. number of blocks
                 h. time of last access
                 i. time of last modification
                 j. time of last change
Date: 29th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>
#include <time.h>

int main()
{
        struct stat details;

        stat("FileQ9.txt", &details);

        printf("%-20s %-20s\n\n", "Field", "Value");

        printf("%-20s %lu\n", "Inode", details.st_ino);
        printf("%-20s %lu\n", "Hard Links", details.st_nlink);
        printf("%-20s %d\n", "UID", details.st_uid);
        printf("%-20s %d\n", "GID", details.st_gid);
        printf("%-20s %ld Bytes\n", "Size", details.st_size);
        printf("%-20s %ld\n", "Block Size", details.st_blksize);
        printf("%-20s %ld\n", "Blocks", details.st_blocks);

        // Time
        printf("%-20s %s", "Last Access", ctime(&details.st_atime));
        printf("%-20s %s", "Last Modify", ctime(&details.st_mtime));
        printf("%-20s %s", "Last Change", ctime(&details.st_ctime));

        return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_09$ ./a.out
Field                Value

Inode                5396451
Hard Links           1
UID                  1000
GID                  1000
Size                 74 Bytes
Block Size           4096
Blocks               8
Last Access          Wed Sep  3 17:01:47 2025
Last Modify          Sun Aug 31 13:30:25 2025
Last Change          Sun Aug 31 13:30:25 2025
*/
