#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

int SecMaximum(PNODE Head)
{
    int iMax = Head->data;
    int iSecMax = 0;
    PNODE Temp = Head;

    while (Temp != NULL)
    {
        if (Temp->data > iMax)
        {
            iMax = Temp->data;
        }
        Temp = Temp->next;
    }

    Temp = Head;

    while (Temp != NULL)
    {
        if ((Temp->data < iMax) && (Temp->data > iSecMax))
        {
            iSecMax = Temp->data;
        }
        Temp = Temp->next;
    }

    return iSecMax;
}

int main()
{
    PNODE First = NULL;
    int iLength = 0;
    int iCnt = 0;
    int iRet = 0;
    int *Arr = NULL;

    printf("Enter number of elements");
    scanf("%d", &iLength);

    Arr = (int *)malloc(iLength * sizeof(int));

    printf("Enter elements");
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d", &Arr[iCnt]);
    }

    for (iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        InsertFirst(&First, Arr[iCnt]);
    }

    iRet = SecMaximum(First);

    printf("%d", iRet);

    return 0;
}
