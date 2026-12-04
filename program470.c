#include<stdio.h>
#include<stdlib.h>

long int Factorial(int iNo){

    static int iCnt =1;
    static long int iMul =1;

    if(iCnt <= iNo){

        iMul = iMul * iCnt ;

        iCnt ++;
        Factorial(iNo);

    }
    return iMul;
}
int main(){
    int iValue =0;
    long int iRet =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!= 1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }

    iRet = Factorial (iValue);
    printf("Factorial is :%ld\n", iRet);

    return EXIT_SUCCESS;
}