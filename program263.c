#include<stdio.h>
#include<stdlib.h>

void CountFreqX(char *str) {
    int iCountSmall = 0, iCountCapital = 0 , iCountDigit = 0 ,iCountSpecial = 0 ; 
    while (*str != '\0'){
        if (*str >= 'a' && *str<= 'z'){
            iCountSmall++; 
        }
        else if (*str >= 'A' && *str<= 'Z'){
            iCountCapital++; 
        }
        else if (*str >= '0' && *str<= '9'){
            iCountDigit++; 
        }
        else iCountSpecial++ ; 
        
        str ++; 
    }
    printf("Small : %d \n", iCountSmall);
    printf("capital : %d \n", iCountCapital);
    printf("digit : %d \n", iCountDigit);
    printf("Special : %d \n", iCountSpecial);

}

int main(){ 

    char Arr[100] = {'\0'} ; 
    int iRet = 0 ; 


    printf("Enter string : ") ; 
    scanf("%[^'\n']s", Arr); 

    CountFreqX(Arr); 
    


    return EXIT_SUCCESS;

}