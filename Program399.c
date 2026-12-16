#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    while(*str != '\0')
    {
        printf("%c\n",*str);
        str++;
    }
}

int main()
{
    char arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",arr);

    Display(arr);

    return EXIT_SUCCESS;
}