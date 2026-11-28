#include<stdio.h>
#include<stdlib.h>


int EvenCount (int arr[], int iLength){
    int i = 0 ;
    int iCount = 0 ; 
    for (i = 0 ; i<iLength ; i++){
        if(arr[i]%2 == 0 ){
            iCount ++; 
        }
        
    }
    return iCount ; 
}
int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 
    int iRet = 0 ;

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

    iRet = EvenCount (ptr, iSize); 
    printf("Number of even elements are : %d\n", iRet ); 

    free (ptr ); 

    return EXIT_SUCCESS ;
}