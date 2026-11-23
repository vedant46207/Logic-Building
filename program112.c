#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool checkPrime(int iNo)
{
    int iCount = 0;

    for (iCount = 2; iCount <= (iNo/2); iCount++)
    {
        if ((iNo % iCount ) == 0) {
            break;

        }
        
    }
    if (iCount == (iNo/2)+1) return true;
    else return false;
    
    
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