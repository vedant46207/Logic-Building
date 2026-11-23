
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool checkPalindrome (int iNo ){
    int iDigit = 0 ;
    int irev  = 0 ;
    int iPalindrome = iNo;
    while (iNo != 0){
        iDigit = iNo % 10 ;
        irev = (irev * 10 ) + iDigit ;
        iNo = iNo /10; 

    }
    return (iPalindrome == irev);
    

}
int main(){

    int iValue = 0 ;
    bool bret  = false;


    printf("Enter a number : \n");
    scanf("%d", &iValue);

    bret  = checkPalindrome (iValue ) ;
    if (bret == true ) printf("The entered number is pallindrome  ");
    else if(bret == false ) printf("Entered number is not a pallindrome ");
    
    return EXIT_SUCCESS;
}