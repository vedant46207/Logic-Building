#include<stdio.h>
#include<stdlib.h>

int countX(char *str) {
    int iCount = 0 ;

    while (*str != '\0'){
        if( (*str == 97)|| (*str == 98)|| (*str == 99)|| (*str == 100))
        {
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
    printf("frequency : %d times\n", iRet ); 


    return EXIT_SUCCESS;

}