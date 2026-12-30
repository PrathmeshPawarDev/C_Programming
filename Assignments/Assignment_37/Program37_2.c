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
    printf("Elements in Linked List :\n");
    while(first != NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}
void DisplayEven(PNODE first)
{
    printf("Even Elements in Linked List :\n");
    while(first != NULL)
    {
        if( (first->data % 2) == 0 )
        {
           printf("|%d|->",first->data); 
        }
        
        first = first->next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head,7);
    InsertFirst(&head,6);
    InsertFirst(&head,4);
    InsertFirst(&head,4);
    InsertFirst(&head,3);
    InsertFirst(&head,2);
    InsertFirst(&head,1);
    Display(head);

    DisplayEven(head);


    

    return EXIT_SUCCESS;
}
