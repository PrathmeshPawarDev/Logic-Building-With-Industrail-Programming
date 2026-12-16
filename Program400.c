#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
   
   int iLength = 0;
    iLength = strlen(str);
    int iCnt = 0;

    for(iCnt = iLength -1;iCnt >=0;iCnt--)
    {
        printf("%c\t",str[iCnt]);
    }
    
    
}

int main()
{
    char arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",arr);

    ReverseDisplay(arr);

    return EXIT_SUCCESS;
}