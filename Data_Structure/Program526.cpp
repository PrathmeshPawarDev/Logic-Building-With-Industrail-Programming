#include<iostream>
using namespace std;


#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)
class DoublyLL
{
    public:
        PNODE  first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of singly ll gets created successfully \n";
            first = NULL;
            iCount = 0;
        }
        
        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;
                while(temp->next != NULL)
                {
                    temp = temp->next;
                }
                newn->prev = temp;
                temp->next = newn;
            }
            iCount++;
        }
        void InsertAtPos(int iNo,int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            if(iPos < 1 || iPos > ( iCount+1))
            {
                cout<<"Invalid Position";
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == (iCount+1))
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;
                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                temp = first;
                for(int iCnt = 1;iCnt < (iPos-1);iCnt++)
                {
                    temp = temp->next;
                }
                newn->next = temp->next;
                temp->next->prev = newn;
                newn->prev = temp;
                temp->next = newn;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;
            if(first == NULL)
            {
                return;
            }
            else if( first->next == NULL)
            {
                delete(first);
                first=NULL;
            }
            else
            {
                temp = first;
                first = first->next;
                first->prev = NULL;
                delete(temp);
            }
            
            iCount--;
        }
        void DeleteLast()
        {
            PNODE temp = NULL;
            if(first == NULL)
            {
                return;
            }
            else if( first->next == NULL)
            {
                delete(first);
                first=NULL;
            }
            else
            {
                temp = first;
                while (temp->next->next != NULL)
                {
                    temp = temp->next;
                }
                delete(temp->next);
                temp->next = NULL;
                
            }
            
            iCount--;
        }
        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
           

            if(iPos < 1 || iPos >  iCount)
            {
                cout<<"Invalid Position";
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
            
                temp = first;
                for(int iCnt = 1;iCnt < (iPos-1);iCnt++)
                {
                    temp = temp->next;
                }
                target = temp->next;
                temp->next = temp->next->next;
                temp->next->prev = temp;
                delete(target);
                 
                iCount--;
            }
        }
        void Display()
        {
            PNODE temp = NULL;

            temp = first;
            cout<<"\nNULL<=>";
            while(temp != NULL)
            {
                cout<<"|"<<temp->data<<"|<=>";
                temp = temp->next;
            }
            cout<<"NULL\n";

        }
        int Count ()
        {
            return iCount;
        }


};

int main()
{

    DoublyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Numbers of nodes are :"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Numbers of nodes are :"<<iRet<<endl;

    /*
    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();
    cout<<"Numbers of nodes are :"<<iRet<<endl;

    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Numbers of nodes are :"<<iRet<<endl;
    */

    obj.InsertAtPos(105,5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Numbers of nodes are :"<<iRet<<endl;

    obj.DeleteAtPos(5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Numbers of nodes are :"<<iRet<<endl;

    return EXIT_SUCCESS;
}