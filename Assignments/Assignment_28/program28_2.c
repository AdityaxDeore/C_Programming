#include <stdio.h>
#include <stdlib.h>

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;
    float fAvg = 0.0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    fAvg = (float)iSum / iLength;

    return fAvg;
}

int main()
{
    int iLength = 0;
    int iCnt = 0;
    float fRet = 0.0;
    int *Arr = NULL;

    printf("Enter number of elements");
    scanf("%d", &iLength);

    Arr = (int *)malloc(iLength * sizeof(int));

    printf("Enter elements");
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d", &Arr[iCnt]);
    }

    fRet = Average(Arr, iLength);

    printf("%.0f", fRet);

    return 0;
}
