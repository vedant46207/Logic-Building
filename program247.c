#include<stdio.h>
#include<stdlib.h>

int countX(char *str) {
    int iCount = 0 ;

    while (*str != '\0'){
        if((*str == 'a')|| (*str == 'A')) {
            iCount ++ ;
        }
        str++;
    }
    return iCount ;  
}

int main(){ 

    char Arr[100] = {'\0'} ; 
    int iRet = 0 ; 


    printf("Enter string : ") ; 
    scanf("%[^'\n']s", Arr); 

    iRet = countX(Arr); 
    printf("letter 'a' or 'A' is occuuring  %d times\n", iRet ); 


    return EXIT_SUCCESS;

}