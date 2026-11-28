#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool countfreq (int arr[], int iLength, int iFreq){
    int i = 0 ;
    int iCount = 0 ; 

    for (i = 0 ; i<iLength ; i++){
        if((arr[i] )== iFreq ){
            iCount ++; 
        }
    }
    return iCount>0;


}
int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 
    bool bRet = false ; 
    int iValue = 0 ;


    printf("Enter number of element : \n"); 
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize* sizeof(int) );
    if(NULL == ptr){  
        printf("ERROR: unable to allocate memory \n");
        return EXIT_FAILURE ; 
    }

    printf("Enter the element : \n"); 
    for (iCnt = 0 ; iCnt < iSize ; iCnt ++){
        scanf("%d", &ptr[iCnt ]); 
    }
    printf("Enter the number that you want to search :\n"); 
    scanf("%d", &iValue); 

    bRet= countfreq (ptr, iSize,iValue); 
    if (bRet == true ){
        printf("Element is present :\n");

    }
    else {
        printf("Element is not present :\n");
    }

    free (ptr ); 

    return EXIT_SUCCESS ;
}