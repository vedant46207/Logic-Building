#include<stdio.h>
#include<stdlib.h>

float Average(int Arr[], int iLength){
     
    int i = 0 ;
    int iSum = 0 ;
    float fAvg = 0.0f ;

    for( i =0 ; i<iLength; i++){
        iSum = iSum +Arr[i] ;
    }
    fAvg = (float)iSum/(float)iLength ; 
    return fAvg ; 
}
int summation(int Arr[], int iLength){
     
    int i = 0 ;
    int iSum = 0 ;

    for( i =0 ; i<iLength; i++){
        iSum = iSum +Arr[i] ;
    }
    return iSum ; 
}
int main(){
    int *ptr = NULL ; 
    int iSize = 0 ;
    int i = 0 ;
    int iRet= 0 ;
    float fRet = 0.0f ; 

    printf("Enter number of elements you want : ");
    scanf("%d", &iSize);

    //step 1 : allocate the memory 

    ptr = (int *)malloc(sizeof(int) * iSize);

    //step 2 : use the memory 
    printf("Enter elements :\n") ;

    for (i =0 ; i<iSize ; i++){
        scanf("%d", &ptr[i]);
    }
    iRet = summation(ptr, iSize); 
    printf("summation : %d\n", iRet); 

    //step 3 : free the memory 
    free(ptr ); 

    fRet = Average(ptr, iSize);
    printf("Avgerage %f :", fRet);
    

    return EXIT_SUCCESS;
}