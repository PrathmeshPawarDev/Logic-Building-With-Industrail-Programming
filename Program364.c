#include<stdio.h>
#include<stdlib.h>

void EvenOddCount(int arr[],int iLenght)
{
    int iCountEven = 0,iCountOdd = 0 ,iCnt = 0 ;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if((arr[iCnt] % 2) == 0 )
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }

    printf("Number of Even Element :%d Count of Odd Element :%d",iCountEven,iCountOdd);
   
    

}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
  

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

  
    EvenOddCount(ptr,iSize);  //Function call 


    free(ptr);



    return EXIT_SUCCESS;
}