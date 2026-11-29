#include<stdio.h>
#include<stdlib.h>

void MaxMin(int arr[] ,int iLength){
    int iMin = 0;
    int iMax =0;
    int i =0;

    for ( i = 0 ,iMax = arr[0], iMin = arr[0] ; i< iLength; i++){ 
        if (arr[i ]>iMax){
            iMax = arr[i]; 
        }
        else if(arr[i] < iMin){
            iMin = arr[i];
        }
    }
    
    printf("Maximum element is : %d\n", iMax);
    printf("Minimum element is : %d\n", iMin);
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
    MaxMin(ptr , iSize);

    free (ptr ); 

    return EXIT_SUCCESS ;
}
/*
Enter number of element : 
5
Enter the element : 
24
54
67
26
25
Maximum element is : 67
Minimum element is : 24
▲ LB main › gcc program385.c -o myexe
▲ LB main › ./myexe                  
Enter number of element : 
5
Enter the element : 
35
-35
32
85
26
Maximum element is : 85
Minimum element is : -35
*/