#include<stdio.h>
#include<stdlib.h>

void Display(int iNo){

    static int iCnt =1;
    if(iCnt <= iNo){

        printf("*\n");
        iCnt ++; 

        Display(iNo); 
    }
}
int main(){
    int iValue =0;
    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!= 1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }
    Display (iValue);

    printf("End of main\n");
    return EXIT_SUCCESS;
}