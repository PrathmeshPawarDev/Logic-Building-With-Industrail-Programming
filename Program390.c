#include<stdio.h>
#include<stdlib.h>

void Upadate(int arr[],int iLength)
{
    int iCnt = 0;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if( (arr[iCnt] % 2) == 0 )
        {
            arr[iCnt] = 0;
        }
        else 
        {
            arr[iCnt] = 1;
        }

        
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
    int iRet = 0;
    
  

    printf("Enter how many Element :");
    scanf("%d",&iSize);


    ptr = (int *) malloc(iSize * sizeof(int ));
    if( NULL == ptr)
    {
        printf("Error : Unable to allocate memory ");
        
        return EXIT_FAILURE;
    }


    printf("Enter the elements :");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Upadate(ptr,iSize);

    printf("Array After Updation :\n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("%d\t",ptr[iCnt]);
    }

   

    free(ptr);



    return EXIT_SUCCESS;
}