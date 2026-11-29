#include<stdio.h>
#include<stdlib.h>

int Maximum(int arr[], int iLength ) {
    int i = 0 ;
    int iMax = 0 ; 


    for ( i = 0 ,iMax = arr[0] ; i< iLength; i++){ //
        if (arr[i]>iMax){
            
            iMax = arr[i]; 
        }
    }
    return iMax; 
}
int Minimum(int arr[], int iLength ) {
    int i = 0 ;
    int iMin =0;
    for ( i = 0, iMin = arr[0] ; i< iLength; i++){
        if (arr[i]<iMin){
            
            iMin = arr[i]; 
        }
    }
    return iMin; 
}

void MaxMin(int arr[] ,int iLength){
    int iMin = 0;
    int iMax =0;

    iMax = Maximum(arr, iLength);
    printf("Maximum element is : %d\n", iMax);
    iMin = Minimum(arr, iLength);
    printf("Minimum element is : %d\n", iMin);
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
    MaxMin(ptr , iSize);

    free (ptr ); 

    return EXIT_SUCCESS ;
}
/*
Enter number of element : 
5
Enter the element : 
9
2
6
4
8
Minimum element is : 2 
▲ LB main › ./myexe
Enter number of element : 
5
Enter the element : 
-6
-2
-9
-5
-7
Minimum element is : -9 
▲ LB main › ./myexe
Enter number of element : 
5
Enter the element : 
9
-7
0
4
3
Minimum element is : -7 
*/