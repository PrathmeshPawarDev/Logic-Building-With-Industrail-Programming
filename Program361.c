#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;

    printf("Enter how many Element :");
    scanf("%d",&iSize);

    ptr = (int *) malloc(iSize * sizeof(int ));
    if( NULL == ptr)//issue resolve
    {
        printf("Error : Unable to allocate memory ");
        
        return EXIT_FAILURE;
    }

    printf("Enter the elements :");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //Function call 

    free(ptr);



    return EXIT_SUCCESS;
}