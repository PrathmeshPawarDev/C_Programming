#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    newn->next = *first;
    *first = newn;

}
void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int SearchLastOcc(PNODE first,int iNo)
{
    int iPos = 0,iCount = 0;
    while(first != NULL)
    {
        iCount++;
        if(iNo == first->data)
        {
            iPos = iCount;
        }
        first = first->next;
    }
    return iPos;
}

int main()
{
    PNODE head = NULL;
    int iValue = 0 ,iRet = 0;
    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);
    Display(head);

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    iRet = SearchLastOcc(head,iValue);

    if(iRet != 0)
    {
        printf("Element Found at %d Position\n",iRet);
    }
    else
    {
        printf("Element not Found \n");
    }

    return EXIT_SUCCESS;
}
