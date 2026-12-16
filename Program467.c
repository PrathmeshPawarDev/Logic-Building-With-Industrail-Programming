#include<stdio.h>
#include<stdlib.h>


//Input : 4
//Output : 24 (1*2*3*4)

int Factorial(int iNo)
{
    int iCnt  = 0;
    int iFact = 0; 

    iCnt = 1;
    iFact = 1;
    while(iCnt <= iNo )
    {
        iFact = iFact * iCnt;
        iCnt++;
       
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