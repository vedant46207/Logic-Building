#include<stdio.h>
#include<stdlib.h>

int Maximum(int arr[], int iLength ) {
    int i = 0 ;
    int iMax = 0 ; 
//things related to for loop should be inside for loop

    for ( i = 0 ,iMax = arr[0] ; i< iLength; i++){ //
        if (arr[i]>iMax){
            
            iMax = arr[i]; 
        }
    }
    return iMax; 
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
    iRet = Maximum (ptr , iSize); 
    printf("Maximum element is : %d \n", iRet  ) ;

    free (ptr ); 

    return EXIT_SUCCESS ;
}
/*
Enter number of element : 
5
Enter the element : 
2
6
35
35
23
Maximum element is : 35 
▲ LB main › ./myexe
Enter number of element : 
5
Enter the element : 
7
7
7
7
7
Maximum element is : 7 
▲ LB main › ./myexe
Enter number of element : 
5
Enter the element : 
-3
-3
-3
-3
-3
Maximum element is : -3 
▲ LB main › ./myexe
Enter number of element : 
5
Enter the element : 
-3
-4
-8
-2
-7
Maximum element is : -2 
*/