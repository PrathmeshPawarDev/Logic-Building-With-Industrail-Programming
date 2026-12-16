#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main()
{
    char arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",arr);

    strrev(arr);
    printf("Reverse String is :%s \n",arr);

    return EXIT_SUCCESS;
}