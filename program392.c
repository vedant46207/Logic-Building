#include<stdio.h>
#include<stdlib.h>

void Reverse(int arr[], int iLength){
    int iStart =0;
    int iEnd =iLength-1;
    int iTemp =0;
    
    while (iStart < iEnd ){

        iTemp = arr[iStart];
        arr[iStart] = arr[iEnd];
        arr[iEnd] = iTemp;

        iStart ++; 
        iEnd --;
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


    Reverse(ptr , iSize);
    printf("Array after updation :\n");
    for(iCnt =0; iCnt <iSize; iCnt ++){
        printf("%d\n", ptr[iCnt]);
    }
    free (ptr ); 

    return EXIT_SUCCESS ;
}
