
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

float AvgDigit(int iNo){
    int iDigit = 0 ;
    int iSum = 0;
    int iCount = 0;

    //updater 
    if (iNo < 0 ) iNo = -iNo ;

    iSum = SumDigits(iNo );
    iCount = CountDigits(iNo ); 

    return ((float)iSum / (float)iCount );
}
int main(){

    int iValue = 0 ;
    float fRet = 0.0f;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    fRet = AvgDigit(iValue);
    printf("Average of digits is : %.2f ", fRet ); //specifying width %.2f

    return EXIT_SUCCESS;

}
