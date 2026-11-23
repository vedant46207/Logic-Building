#include<stdio.h>
#include<stdlib.h>

unsigned long long int Factorial(int iNo)
{
    unsigned long long int iFact = 0;
    
    int iCount = 0;
    for(iCount =1, iFact =1  ; iCount <= iNo ; iCount ++)
    {
        iFact = iFact *iCount ;
    }
    return iFact;
}
int main()
{
    int iValue = 0;
    unsigned long long int iFact = 0;

    printf("Enter value of Number : \n");
    scanf("%d", &iValue);

    iFact = Factorial(iValue);
    printf("Factorial is : %lld",iFact );

    return EXIT_SUCCESS;
}