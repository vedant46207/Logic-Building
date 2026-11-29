#include<stdio.h>
#include<stdlib.h>

void UpdateEvenOdd(int arr[], int iLength){
    int iCnt =0;
    for(iCnt =0; iCnt <= iLength-1; iCnt ++){
        if(arr[iCnt ] %2 !=0){
            arr[iCnt ] =1 ; 
        }
        else {
            arr[iCnt] = 0;
        }
    }
}
int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 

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


    UpdateEvenOdd(ptr , iSize);
    printf("Array after even updation :\n");
    for(iCnt =0; iCnt <iSize; iCnt ++){
        printf("%d\n", ptr[iCnt]);
    }
    free (ptr ); 

    return EXIT_SUCCESS ;
}
