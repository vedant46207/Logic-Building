#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool CheckPerfect(int iNo)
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
        return true ; 

    }
    else 
    {
        return false;

    }
}
int main()
{
    int iValue = 0;
    bool bRet = false ;

    printf("Enter value of Number : \n");
    scanf("%d", &iValue);

    bRet = CheckPerfect(iValue);
    if (bRet== true  ) printf("It is perfect number\n ");
    else printf("It is not a perfect number \n");

    return EXIT_SUCCESS;
}

// Time complexity : O(N/2)