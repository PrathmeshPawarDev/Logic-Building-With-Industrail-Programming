#include<stdio.h>
#include<stdlib.h>

int main()
{
    char arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",arr);

    printf("Enter string is :  %s",arr);

    return EXIT_SUCCESS;
}