#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 

    printf("Enter number of element : \n"); 
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize* sizeof(int) );
    if(NULL == ptr){  //ISSE RESOLVED
        printf("ERROR: unable to allocate memory \n");
        return EXIT_FAILURE ; 
    }

    printf("Enter the element : \n"); 
    for (iCnt = 0 ; iCnt < iSize ; iCnt ++){
        scanf("%d", &ptr[iCnt ]); 
    }

    //function call

    free (ptr ); 

    return EXIT_SUCCESS ;
}