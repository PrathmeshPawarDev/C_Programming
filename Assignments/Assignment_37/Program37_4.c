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

int SecondMax(PPNODE first)
{
    int iMax = 0;
    int SecondiMax = 0;

    PNODE temp = NULL;

    
    if(*first != NULL && (*first)->next!= NULL )
    {
        temp = *first;
        iMax = temp->data;
        SecondiMax = temp->data;
        
        
        while(temp != NULL)
        {
            if(temp->data > iMax)
            {
                iMax = temp->data;
            }
            temp = temp->next;
        }

        temp = *first;
        while(temp != NULL)
        {
           if( iMax > SecondiMax    && temp->data > SecondiMax  && iMax != temp->data)
            {
                SecondiMax = temp->data;
            }
            temp = temp->next;
        }
        
    }
    if (SecondiMax == iMax)
    {
        return -1;
    }
    
    return SecondiMax;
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


   
    iRet = SecondMax(&head);
    printf("Second maximumm element :%d",iRet);

    return EXIT_SUCCESS;
}