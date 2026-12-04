#include<stdio.h>
#include<stdlib.h>

//input = 4
//output =24 (1*2*3*4)
int Fact(int iNo){

    int iMul =1;
    int iCnt =0;
    iCnt =1 ;

    while(iCnt <= iNo){

        iMul = iMul *iCnt ;

        iCnt ++;

    }
    return iMul;
}
int main(){
    int iValue =0;
    int iRet =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!= 1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }

    iRet = Fact (iValue);
    printf("Factorial is :%d\n", iRet);

    return EXIT_SUCCESS;
}