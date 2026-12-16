#include<stdio.h>
#include<stdlib.h>


void Display()
{
    auto int iCnt  = 0; 

    iCnt = 1;
    while(iCnt <= 4 )
    {
        printf("*\t");
        iCnt++;
       
    }
    
}

int main()
{

    Display();

    printf("End of main ");
    return EXIT_SUCCESS;
}