/*
    Input   : 4
    Output  : -4   -3   -2   -1    0     1    2    3    4
*/



#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo ) {
    int iCnt = 0 ;
    if(iNo < 0 ) iNo = -iNo ; 
    for (iCnt = -iNo ; iCnt <= 0 ; iCnt ++) {  //O(n)
        printf("%d\t", iCnt ); 

    }
    for(iCnt = 1 ; iCnt <= iNo ; iCnt++) {  //O(n)
         printf("%d\t", iCnt ); 

    }
    printf("\n");
}
//Time complexity : O(2n)

int main(){
    int iValue = 0 ; 

    printf("Enter the value :  \n"); 
    scanf("%d", &iValue); 

    Pattern(iValue ); 

    return EXIT_SUCCESS; 

}