#include<stdio.h>
#include<stdlib.h>

long int Factorial(int iNo)
{
    static int  iCnt  = 1;
    static long int  iFact = 1; 

   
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

    int iValue = 0 ;
    long int  iRet = 0;

    printf("Enter a frequency :");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %ld\n",iRet);

    return EXIT_SUCCESS;
}