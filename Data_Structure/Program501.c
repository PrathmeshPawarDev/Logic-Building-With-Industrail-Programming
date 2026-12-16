#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;
}NODE , *PNODE,**PPNODE;


void InsertFirst(PPNODE first , int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE) malloc (sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }


}

void InsertLast(PPNODE first , int iNo)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    newn = (PNODE) malloc (sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;

    }
}

void DeleteFirst(PPNODE first)
{
    if(*first == NULL)                      //if ll is empty
    {
        return;
    }
    else if((*first) -> next == NULL)       //if ll contains one node 
    {
        free(*first);
        *first = NULL;
    }
    else                                    // if ll contains more than one node
    {
        PNODE temp = NULL;
        temp = *first;

        *first = (*first)->next;
        free(temp);
    }
}
void DeleteLast(PPNODE first)
{
    if(*first == NULL)                      //if ll is empty
    {
        return;
    }
    else if((*first) -> next == NULL)       //if ll contains one node 
    {
        free(*first);
        *first = NULL;
    }
    else                                    // if ll contains more than one node
    {
        PNODE temp = NULL;
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of the linked list are :\n");
    while(first != NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count (PNODE first)
{
    int iCount = 0; 
    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first ,int iNo , int iPos)
{
    int iSize = 0 , iCnt = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize  = Count(*first);

    if( (iPos < 1) || (iPos > iSize+1))           //Filter 
    {
        printf("Invalid position :\n");
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(first,iNo);

    }
    else if(iPos == iSize+1)
    {
        InsertLast(first,iNo);
    }
    else
    {
        temp = *first;
        newn = (PNODE) malloc (sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;

        for(iCnt  = 1; iCnt < iPos-1 ;iCnt++)
        {
            temp = temp -> next;
        }
        newn->next = temp -> next;
        temp->next = newn;

    }


}
void DeleteAtPos(PPNODE first , int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int iSize = 0;
    iSize = Count(*first);
   

    if(iPos < 1 || iPos > iSize)
    {
        printf("Invalid Position ");
        return ;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
        for(int iCnt = 1;iCnt < (iPos-1);iCnt++)
        {
            temp = temp ->next;
        }
        target = temp->next;
        temp->next = temp->next->next;      //temp->next = target->next        
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);
    printf("No. of nodes are :%d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121); 


    Display(head);

    iRet = Count(head);
    printf("No. of nodes are :%d\n",iRet);

    InsertAtPos(&head,105,5);
    Display(head);

    iRet = Count(head);
    printf("No. of nodes are :%d\n",iRet);

    DeleteAtPos(&head,5);
    Display(head);

    iRet = Count(head);
    printf("No. of nodes are :%d\n",iRet);

   


    return EXIT_SUCCESS;
}