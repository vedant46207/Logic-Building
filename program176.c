
#include<stdio.h>
#include<stdlib.h>

int revNum (int iNo ){
    int iDigit = 0 ;
    int irev  = 0 ;
    while (iNo != 0){
        iDigit = iNo % 10 ;
        irev = (irev * 10 ) + iDigit ;
        iNo = iNo /10; 

    }
    return irev ;
}
int main(){

    int iValue = 0 ;
    int iret  = 0;


    printf("Enter a number : \n");
    scanf("%d", &iValue);

    iret  = revNum (iValue ) ;
    printf("reversed number is %d", iret ); 
    
    return EXIT_SUCCESS;
}
