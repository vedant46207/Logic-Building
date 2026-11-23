
#include<stdio.h>
#include<stdlib.h>

float AvgDigit(int iNo){
    int iDigit = 0 ;
    int iSum = 0;
    int iCount = 0;

    //updater 
    if (iNo < 0 ) iNo = -iNo ;
    
    while(iNo != 0){
        iDigit = iNo %10 ;

        iSum = iSum + iDigit ; 
        iCount ++;

        iNo = iNo /10; 

    }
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
