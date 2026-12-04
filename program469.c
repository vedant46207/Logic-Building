#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo){

    static int iCnt =1;
    static int iMul =1;

    if(iCnt <= iNo){

        iMul = iMul * iCnt ;

        iCnt ++;
        Factorial(iNo);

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

    iRet = Factorial (iValue);
    printf("Factorial is :%d\n", iRet);

    return EXIT_SUCCESS;
}