#include<stdio.h>
#include<stdlib.h>

int Minimum(int arr[], int iLength ) {
    int i = 0 ;
    int iMin = 0 ;; 
    for ( i = 0 ; i< iLength; i++){
        if (arr[i]<iMin){
            
            iMin = arr[i]; 
        }
    }
    return iMin; 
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
    iRet = Minimum (ptr , iSize); 
    printf("Minimum element is : %d \n", iRet  ) ;

    free (ptr ); 

    return EXIT_SUCCESS ;
}