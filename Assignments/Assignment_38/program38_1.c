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

int DisplayArmstrong(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;
    int iCount = 0;
    int iPower = 0;
    int iCnt = 0;

    while (Head != NULL)
    {
        iNo = Head->data;
        iCount = 0;

        while (iNo != 0)
        {
            iCount++;
            iNo = iNo / 10;
        }

        iNo = Head->data;
        iSum = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iPower = 1;

            for (iCnt = 1; iCnt <= iCount; iCnt++)
            {
                iPower = iPower * iDigit;
            }

            iSum = iSum + iPower;
            iNo = iNo / 10;
        }

        if (iSum == Head->data)
        {
            printf("%d ", Head->data);
        }

        Head = Head->next;
    }

    return 0;
}

int main()
{
    PNODE First = NULL;
    int iLength = 0;
    int iCnt = 0;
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

    DisplayArmstrong(First);

    return 0;
}
