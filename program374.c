#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


//liner search 
bool searchElement (int arr[], int iLength, int iFreq){
    int i = 0 ;
    bool bFlag = false ;
    while (i!=iLength-1){
        if(arr[i] == iFreq){
            bFlag = true ; 
            break ;  
            
        }
        i++;
    }
    return bFlag; 

}
//time complexity < O(n)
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

    bRet = searchElement (ptr, iSize,iValue); 
    if(bRet == true ){
        printf("number is present ");
    }
    else {
        printf("number is not present "); 

    }

    free (ptr ); 

    return EXIT_SUCCESS ;
}