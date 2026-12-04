#include<stdio.h>
#include<stdlib.h>

//input = 4
//output =10 (1+2+3+4)
int Addition(int iNo){

    int iSum =0;
    int iCnt =0;
    iCnt =1 ;

    while(iCnt <= iNo){

        iSum = iSum + iCnt ;

        iCnt ++;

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