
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


float AverageDigits(int iTotal, int iFrequency ){
    float fAns = 0.0f ; 
    fAns = (float )iTotal / (float )iFrequency ; 
    return fAns ; 
    
}
int main(){

    int iValue = 0 ; int iSum = 0 ; int iCount = 0;
    float fRet = 0.0f, fAvg = 0.0f ;


    printf("Enter a number : \n");
    scanf("%d", &iValue);

    iSum = SumDigits(iValue );
    iCount = CountDigits(iValue ); 

    fAvg = AverageDigits(iSum , iCount ); 

    printf("Number of digits %d \n", iCount );
    printf("Sum of digits is %d \n" , iSum );
    printf("Average of digits is : %.2f \n", fAvg );
     //specifying width %.2f

    return EXIT_SUCCESS;

}
