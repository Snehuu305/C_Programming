#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE) malloc (sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }

    else 
    {
        newn -> next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL, temp = NULL;

    newn = (PNODE) malloc (sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }

    else 
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                   // if LL is empty
    {
         return;
    }   
    
    else if((*first) -> next == NULL)    // if LL contains one element
    {
        free(*first);
        *first = NULL;
    }

    else                                 // if LL contains more than one element
    {
        temp = *first;

        *first = (*first) -> next;

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                   // if LL is empty
    {
         return;
    }   
    
    else if((*first) -> next == NULL)    // if LL contains one element
    {
        free(*first);
        *first = NULL;
    }

    else                                 // if LL contains more than one element
    {
        temp = *first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        free(temp -> next);
        temp -> next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of the linked list are : \n");

    while(first != NULL)
    {
        printf("| %d | -> ",  first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iSize = 0;

    while(first != NULL)
    {
        iSize++;
        first = first -> next;
    }
    return iSize;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL, newn = NULL;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Invalid position\n");

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, iNo);
    }

    else if(iPos == iSize + 1)
    {
        InsertLast(first, iNo);
    }

    else
    {
        temp = *first;

        newn = (PNODE) malloc (sizeof(NODE));
        newn -> data = iNo;
        newn -> next = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL, target = NULL;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid position\n");

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }

    else if(iPos == iSize)
    {
        DeleteLast(first);
    }

    else
    {
        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = target -> next;
        free(target);
    }
}

int SearchLastOcc(PNODE first, int iNo)
{
    int iCnt = 1, iLastOcc = 0;

    while(first != NULL)
    {
        if(first -> data == iNo)
        {
            break;
        }

        first = first -> next;
        iCnt++;
    }

    return iLastOcc;       
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 70);
    InsertFirst(&head, 30);
    InsertFirst(&head, 50);
    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    iRet = Search1stOcc(head, 30);
    if(iRet == 0)
    {
        printf("11 is not present in the list\n");
    }
    else
    {
        printf("First occurrence of 30 is at position : %d\n", iRet);
    }

    return EXIT_SUCCESS;
}