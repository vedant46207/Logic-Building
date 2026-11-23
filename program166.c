
#include<stdio.h>
#include<stdlib.h>



int SumDigits(int iNo)
{
    int iDigit = 0 ;
    //updater - no return 
    //filter - return 

    int iSum = 0; 

     
    if (iNo < 0 ){
        iNo = -iNo ; //updater

    }
    
    while (iNo != 0){

        iDigit = iNo %10 ;
        iSum = iSum + iDigit;

        iNo = iNo /10 ; 

        
        
    }
    return iSum;
}
int main(){

    int iValue = 0 ;
    int iRet = 0;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    iRet = SumDigits(iValue);
    printf("Sum of digits is : %d ", iRet );

    return EXIT_SUCCESS;

}
