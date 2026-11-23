#include<stdio.h>
#include<stdlib.h>

void displayFactors(int iNo)
{
    int iCount = 0;
    printf("Factors of %d are : ", iNo);
    for(iCount =1 ; iCount <= iNo/2 ; iCount ++)
    {
        if((iNo % iCount ) ==0 )
        {
            printf("%d \n", iCount );
        }
    }
}
int main()
{
    int iValue = 0;

    printf("Enter value of Number : \n");
    scanf("%d", &iValue);

    displayFactors(iValue);

    return EXIT_SUCCESS;
}

// Time complexity : O(N/2)