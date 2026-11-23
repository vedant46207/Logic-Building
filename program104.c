#include<stdio.h>
#include<stdlib.h>

void CheckPerfect(int iNo)
{
    int iCount = 0;
    int iSum = 0;
    printf("Factors of %d are : ", iNo);
    for(iCount =1 ; iCount <= iNo/2 ; iCount ++)
    {
        if((iNo % iCount ) ==0 )
        {
            iSum = iSum + iCount ;
        }
    }
    if(iNo == iSum)
    {
        printf("It is a perfect number \n");

    }
    else 
    {
        printf("it is not a perfect number \n");
    }
}
int main()
{
    int iValue = 0;

    printf("Enter value of Number : \n");
    scanf("%d", &iValue);

    CheckPerfect(iValue);

    return EXIT_SUCCESS;
}

// Time complexity : O(N/2)