#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    int fd = 0;
    char arr[20] = {'\0'};

    fd = open("LB.txt", O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file \n");
        return EXIT_FAILURE;
    }
    else 
    {
        printf("File gets successfully opened with fd %d\n", fd );

        read(fd , arr,10);

        printf("Data from file : %s \n", arr);

        close(fd);
    }

    return EXIT_SUCCESS;
}