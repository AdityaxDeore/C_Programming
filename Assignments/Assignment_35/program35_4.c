#include <stdio.h>

int Summation(int iNo)
{
    if (iNo == 0)
    {
        return 0;
    }
    else
    {
        return (iNo % 10) + Summation(iNo / 10);
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    iRet = Summation(iValue);

    printf("%d", iRet);

    return 0;
}
