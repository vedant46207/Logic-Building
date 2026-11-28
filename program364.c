#include<stdio.h>
#include<stdlib.h>


void EvenOddCount (int arr[], int iLength){
    int i = 0 ;
    int ievenCount = 0 ; 
    int ioddCount = 0 ;
    for (i = 0 ; i<iLength ; i++){
        if((arr[i]%2 )== 0 ){
            ievenCount ++; 
        }
        else {
            ioddCount++;
        }
    }
    printf("Even numbers are : %d\n", ievenCount);
    printf("Odd numbers are : %d\n", ioddCount);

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

    EvenOddCount (ptr, iSize); 

    free (ptr ); 

    return EXIT_SUCCESS ;
}