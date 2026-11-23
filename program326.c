#include<stdio.h>
#include<stdlib.h>

void display(int Arr[], int iLength){
     
    int i = 0 ;
    printf("Elements are :\n") ; 

    for( i =0 ; i<iLength; i++){
        printf("%d\n", Arr[i]);
    }
}
int main(){
    int *ptr = NULL ; 
    int iSize = 0 ;
    int i = 0 ;

    printf("Enter number of elements you want : ");
    scanf("%d", &iSize);

    //step 1 : allocate the memory 

    ptr = (int *)malloc(sizeof(int) * iSize);

    //step 2 : use the memory 
    printf("Enter elements :\n") ;

    for (i =0 ; i<iSize ; i++){
        scanf("%d", &ptr[i]);
    }
    display(ptr, iSize); 

    //step 3 : free the memory 
    free(ptr ); 
    

    return EXIT_SUCCESS;
}