#include<stdio.h>
#include<stdlib.h>

int SumFactors(int iNo)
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
    return iSum ;
}
int main()
{
    int iValue = 0;
    int Sum =0 ;         

    printf("Enter value of Number : \n");
    scanf("%d", &iValue);

    Sum = SumFactors(iValue);
    printf("%d", Sum);

    return EXIT_SUCCESS;
}

// Time complexity : O(N/2)