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
void DisplayPrime(PNODE first)
{
    int iFlag = 0;
    printf("Prime Elements in Linked List :\n");
    while(first != NULL)
    {
        for(int iCnt = 2 ;iCnt <= first->data/2;iCnt++)
        {
            if( (first->data % iCnt) == 0 )
            {
                iFlag = 1;
            }
        }
        
        if(iFlag == 0   && first->data > 1)
        {
            printf("|%d|->",first->data);
        }
        iFlag = 0;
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
    InsertFirst(&head,5);
    InsertFirst(&head,4);
    InsertFirst(&head,9);
    InsertFirst(&head,2);
    InsertFirst(&head,1);
    Display(head);

    DisplayPrime(head);


    

    return EXIT_SUCCESS;
}
