#include<stdio.h>
#include<stdlib.h>

void strrevX(char *str)
{
    
    int iLength = 0;
    char *Start = str;
    char *End = NULL;
    char Temp = '\0';


    while (*str !='\0')
    {
        iLength++;
        str++;
    }
    str--; 
    End = str;  

    while (Start < End)
    {
        Temp = *Start;
        *Start = *End;
        *End = Temp;

        Start++;
        End--;
    }
    



}

int main()
{
    char arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",arr);

    strrevX(arr);
    printf("Reverse String is :%s \n",arr);

    return EXIT_SUCCESS;
}