#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPalindrome(int arr[], int iLength){
    int iStart =0;
    int iEnd = 0;
    bool bFlag = false;

    iStart =0;
    iEnd = iLength-1; 
    bFlag = true ;

    while (iStart <= iEnd ){

        if(arr[iStart] != arr[iEnd]){
            bFlag = false ;
            break;
        }
        iStart ++;
        iEnd --;

    }
    return bFlag;
}
int main(){
    int *ptr = NULL; 
    int iSize = 0 ; 
    int iCnt = 0 ; 
    bool bRet = false ;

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
    bRet = checkPalindrome(ptr , iSize);
    if(bRet == true ) printf("Palindrome\n");
    else printf("Not palindrome \n");

    free (ptr ); 

    return EXIT_SUCCESS ;
}
