#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool checkPrime(int iNo)
{
    int iCount = 0;
    bool bFlag = false ;

    for (iCount = 2, bFlag = true; iCount <= (iNo/2); iCount++)
    {
        if ((iNo % iCount ) == 0) {
            bFlag = false;
            break;

        }
        
    }
    return bFlag; 
    
    
}
int main(void ) 
{

    int iValue = 0;
    bool bRet = false;


    printf("Enter a number  :\n");
    scanf("%d", &iValue);

    bRet = checkPrime(iValue);
    if(bRet  ) printf("It is a prime number \n");
    else if (bRet == false ) printf("Not a prime number \n");


    return EXIT_SUCCESS;

}