#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node 
{
    int data;
    struct node *next;
    struct node *prev;              //$

}NODE,*PNODE,**PPNODE;


void InsertFirst(PPNODE first , int iNo)
{
    //logic
}
void InsertLast(PPNODE first , int iNo)
{
    //logic
}

void DeleteFirst(PPNODE first)
{
    //logic
}
void DeleteLast(PPNODE first)
{
    //logic
}
void Display(PNODE first)
{
    //logic 
}

int Count(PNODE first)
{
    //logic
    return 0;
}

void InsertAtPos(PPNODE first , int iNo , int iPos)
{
    //logic
}
void DeleteAtPos(PPNODE first ,  int iPos)
{
    //logic
}

int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}