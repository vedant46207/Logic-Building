
#include<stdio.h>
#include<stdlib.h>



int CountDigits(int iNo)
{
    int iDigit = 0 ;
    //updater - no return 
    //filter - return 

    int iCount  = 0; 

     
    if (iNo < 0 ){
        iNo = -iNo ; //updater

    }
    
    while (iNo != 0){

        iDigit = iNo %10 ;
        iNo = iNo /10 ; 
        iCount ++;

        
        
    }
    return iCount;
}
int main(){

    int iValue = 0 ;
    int iRet = 0;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    iRet = CountDigits(iValue);
    printf("Number of digits is : %d ", iRet );

    return EXIT_SUCCESS;

}
