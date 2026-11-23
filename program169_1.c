
#include<stdio.h>
#include<stdlib.h>

float AvgDigit(int iNo){
    int iDigit = 0 ;
    int iSum = 0;
    int iCount = 0;
    float fAvg = 0.0f; 

    while (iNo != 0 ){
        iDigit = iNo %10;
        iSum = iSum +iDigit ;

        iNo = iNo /10;
        iCount ++;

    }
    fAvg = (float)iSum / (float)iCount ; 
    return fAvg;
}
int main(){

    int iValue = 0 ;
    float fRet = 0.0f;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    fRet = AvgDigit(iValue);
    printf("Average of digits is : %f ", fRet );

    return EXIT_SUCCESS;

}
