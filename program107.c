#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


void checkPrime(int iNo)
{
    int iCount = 0;
    int iSum = 0;
    for (iCount = 1; iCount <= (iNo/2); iCount++)
    {
        if ((iNo % iCount ) == 0) {
            iSum = iSum + iCount ;

        }
    }
    if (iSum ==1) printf("It is prime number \n ");
    else printf("Not a prime number \n");
}
int main(void ) // void indicates that main function takes no input 
{

    int iValue = 0;


    printf("Enter a number  :\n");
    scanf("%d", &iValue);

    checkPrime(iValue);


    return EXIT_SUCCESS;

}