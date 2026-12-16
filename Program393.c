#include<stdio.h>
#include<stdlib.h>

void Reverse(int arr[],int iLength)
{

    int iTemp = 0;
    int *Start = NULL;
    int *End = NULL;

    
    Start = arr;
    End = &arr[iLength-1];
    //End =( arr + iLength -1) ;

    while(Start < End)
    {
        iTemp = *Start;
        *Start = *End;
        *End = iTemp;

        Start++;
        End--;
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

    Reverse(ptr,iSize);

    printf("Array After Updation :\n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("%d\t",ptr[iCnt]);
    }

   

    free(ptr);



    return EXIT_SUCCESS;
}