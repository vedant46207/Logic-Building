#include<stdio.h>
#include<stdlib.h>

int Addition(int iNo){

    static int iCnt =1;
    static int iSum =0;

    if(iCnt <= iNo){

        iSum = iSum + iCnt ;

        iCnt ++;
        Addition(iNo);

    }
    return iSum;
}
int main(){
    int iValue =0;
    int iRet =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!= 1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }

    iRet = Addition (iValue);
    printf("Addition is :%d\n", iRet);

    return EXIT_SUCCESS;
}