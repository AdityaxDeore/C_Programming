#include <stdio.h>
#include <stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMult = 1;
    int iFlag = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] % 2 != 0)
        {
            iMult = iMult * Arr[iCnt];
            iFlag = 1;
        }
    }

    if (iFlag == 0)
    {
        return 0;
    }
    else
    {
        return iMult;
    }
}

int main()
{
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

    iRet = Product(Arr, iLength);

    printf("%d", iRet);

    return 0;
}
