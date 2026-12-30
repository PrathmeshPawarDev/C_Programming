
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
void Palindrome(PNODE first)
{
    int iRev = 0 , iDigit = 0 , iNo = 0;
    while(first != NULL)
    {
        iNo = first->data ;
      
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = iRev * 10 + iDigit;
            iNo = iNo / 10;            
        }
        if(first->data == iRev)
        {
            printf("|%d|->",first->data);   
        }
        iRev = 0;

        first = first->next;
    }
   printf("NULL\n");
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head,7);
    InsertFirst(&head,62);
    InsertFirst(&head,44);
    InsertFirst(&head,46);
    InsertFirst(&head,31);
    InsertFirst(&head,121);
    InsertFirst(&head,13);

    printf("Before Reverse Digit :\n");
    Display(head);

    Palindrome(head);


    

    return EXIT_SUCCESS;
}