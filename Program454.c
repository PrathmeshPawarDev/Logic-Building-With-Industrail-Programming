#include<stdio.h>
#include<stdlib.h>

//iteration using for
void Display()
{
    int iCnt  = 0;

    iCnt  = 1 ;
    if(iCnt <= 3 )//adhi code while loop mde lihycha ani recursive mde convert karaicha
    {
        printf("Jay Ganesh ...\n");
        iCnt++;
        Display();
    }
    
}

int main()
{

    Display();
    return EXIT_SUCCESS;
}