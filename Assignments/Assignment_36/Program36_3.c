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

int Addition(PNODE first)
{
    int iSum = 0;
    while(first != NULL)
    {
        iSum = iSum + first->data;
        first = first->next;
    }
    return iSum;
}
int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);
    Display(head);


    iRet = Addition(head);
    printf("Sum of All element :%d",iRet);

    return EXIT_SUCCESS;
}
