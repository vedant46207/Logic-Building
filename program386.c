#include<stdio.h>
#include<stdlib.h>

int MaxMinDiff(int arr[] ,int iLength){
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

    return (iMax - iMin) ; 
}
int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 
    int iRet =0;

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
    iRet = MaxMinDiff(ptr , iSize);
    printf("Difference is : %d\n", iRet); 

    free (ptr ); 

    return EXIT_SUCCESS ;
}
/*
Enter number of element : 
5
Enter the element : 
34
65
-4
65
12
Difference is : 69%                                                       ▲ LB main › ./myexe
Enter number of element : 
5
Enter the element : 
7
8
1
9
2
Difference is : 8%
*/