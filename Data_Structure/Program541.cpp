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

            cout<<"Object created sucessfully";
        }
        void InsertFirst(int iNO)
        {

        }
        void InsertLast(int iNO)
        {
            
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

        }
        int Count()
        {
            return iCount;
        }


};

int main()
{
    SinglyCL obj;

    return EXIT_SUCCESS;
}