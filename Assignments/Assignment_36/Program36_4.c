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

int Maximum(PNODE first)
{
    int iMax = 0;
    if(first != NULL)
    {
        iMax = first->data;
        while(first != NULL)
        {
        if(first->data > iMax)
        {
            iMax = first->data;
        }
            first = first->next;
        }
    }
    
    return iMax;
}
int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head,70);
    InsertFirst(&head,120);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);
    Display(head);


    iRet = Maximum(head);
    printf("maximumm element :%d",iRet);

    return EXIT_SUCCESS;
}
