#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    int fd = 0;
    int iRet =0;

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

        lseek(fd, -10 , SEEK_END);
        //-10 majhe 10 ne maghe ye
        //ani mg pudhche 10 read kr
        //o/p ---> QRSTUVWXYZ%   

        iRet = read(fd , arr,10);
        printf("Number of bytes successfully read from file :%d \n", iRet);
        //printf("Data from file : %s \n", arr);
;
        write(1, arr ,iRet);
        //0 - std in    (keyboard)
        //1 - std out   (console / screen )
        //2 - stderr    (console / screen )

        close(fd);
    }

    return EXIT_SUCCESS;
}