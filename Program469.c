#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    static int  iCnt  = 1;
    static int  iFact = 1; 

   
    if(iCnt <= iNo )
    {
        iFact = iFact * iCnt;
        iCnt++;
        Factorial(iNo);
    }

    return iFact;
    
}

int main()
{

    int iValue = 0 , iRet = 0;

    printf("Enter a frequency :");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}