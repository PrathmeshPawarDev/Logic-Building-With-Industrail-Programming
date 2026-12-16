#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int arr[],int iLength)
{

    int iStart = 0;
    int iEnd = 0;
    bool bFlag = false;

    
    iStart = 0;
    iEnd = iLength-1;
    bFlag = true;
   

    while(iStart < iEnd)
    {
        if(arr[iStart] != arr[iEnd])
        {
            bFlag = false;
            break;
        }

        iStart++;
        iEnd--;
    }
    
    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
    bool bRet =  false;
    
  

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

    bRet = CheckPalindrome(ptr,iSize);

    if(bRet == true) 
    {
        printf("Array is Palindrome .");
    }else
    {
        printf("Array is Not Palindrome .");
    }
   

    free(ptr);



    return EXIT_SUCCESS;
}