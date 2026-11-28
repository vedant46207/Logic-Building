#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


// bidirectional search
bool searchElement (int arr[], int iLength, int iNo){
    int iStart = 0 ;
    int iEnd = iLength-1 ; 
    bool bFlag = false ; 
    while (iStart <= iEnd ){
        if(
            arr[iStart] == iNo
            ||
            arr[iEnd] == iNo
         ){
            bFlag = true ; 
            break ; // early exit
         }
         iStart++;
         iEnd -- ; 

         
    }
    return bFlag; 

}
//time complexity < O(n)
int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 
    bool bRet = false ;
    int iValue = 0 ;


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
    printf("Enter the number that you want to search :\n"); 
    scanf("%d", &iValue); 

    bRet = searchElement (ptr, iSize,iValue); 
    if(bRet == true ){
        printf("element is present \n");
    }
    else {
        printf("element is not present\n "); 

    }

    free (ptr ); 

    return EXIT_SUCCESS ;
}