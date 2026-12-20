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
        void InsertAtPos(int iNO,int iPos)
        {
            
        }
        void DeleteFirst()
        {

        }
        void DeleteLast()
        {
            
        }
        void DeleteAtPos(int iPos)
        {

        }
        void Display()
        {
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

    return EXIT_SUCCESS;
}