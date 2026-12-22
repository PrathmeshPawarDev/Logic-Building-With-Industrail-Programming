#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCL()
        {
            first  = NULL;
            last = NULL;
            iCount = 0;

            cout<<"Object created sucessfully\n";
        }
        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            last->next = first;

            iCount++;

        }
        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                
                last->next = newn;
                last = newn; 
            }
            last->next = first;
            iCount++;
        }
        
        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete(first);
                first = NULL;
                last = NULL;

            }
            else
            {
                temp = first;
                first = first->next; 
                delete(temp);

                last->next = first;
            }
            iCount--;
        }
        void DeleteLast()
        {
             PNODE temp = NULL;

            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete(first);
                first = NULL;
                last = NULL;

            }
            else
            {
                temp = first;
                while(temp->next != last )
                {
                    temp = temp->next;
                }
                last = temp;
                delete(temp->next);

                last->next = first;
            }
            iCount--;
        }
        
        void Display()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            PNODE temp = NULL;
            temp = first;
            

            cout<<"Elements in Linked list:"<<endl;
            do
            {
                cout<<"|"<<temp->data<<"|->";
                temp = temp->next;
            }while(temp != last->next);
            cout<<endl;
        }
        int Count()
        {
            
            return iCount;
        }
        void InsertAtPos(int iNO,int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            if(iPos < 1 || iPos > iCount+1)
            {
                printf("Invalid Position");
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNO);
            }
            else if(iPos == iCount+1)
            {
                InsertLast(iNO);
            }
            else
            {
                newn = new NODE;
                newn->data = iNO;
                newn->next = NULL;

                temp = first;
                for(int iCnt = 1 ;iCnt < iPos-1;iCnt++)
                {
                    temp = temp->next;
                }
                newn->next = temp->next;
                temp->next = newn;

                last->next = first;
                iCount++;

            }

        }
        void DeleteAtPos(int iPos)
        {
             PNODE target = NULL;
            PNODE temp = NULL;

            if(iPos < 1 || iPos > iCount)
            {
                printf("Invalid Position");
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount+1)
            {
                DeleteLast();
            }
            else
            {
               

                temp = first;
                for(int iCnt = 1 ;iCnt < iPos-1;iCnt++)
                {
                    temp = temp->next;
                }
                target = temp->next;
                temp->next = temp->next->next;
                delete(target);

                iCount--;

            }
        }
};

int main()
{
    int iRet = 0;
    SinglyCL obj;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"No. of nodes : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"No. of nodes : "<<iRet<<endl;

    obj.InsertAtPos(105,5);
    obj.Display();
    iRet = obj.Count();
    cout<<"No. of nodes : "<<iRet<<endl;

    obj.DeleteAtPos(5);
    obj.Display();
    iRet = obj.Count();
    cout<<"No. of nodes : "<<iRet<<endl;

    return EXIT_SUCCESS;
}