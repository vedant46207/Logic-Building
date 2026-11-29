#include <stdio.h>
#include<stdlib.h>

int main(){
    char Arr[50] = {'\0'};

    printf("Enter string : \n"); //[^'\n'] is called regular expression
    scanf("%[^'\n']s", Arr);

    printf("Entered string is : %s\n", Arr); 

    return EXIT_SUCCESS;
}