#include <stdio.h>

int Count(int iNo)
{
    if (iNo == 0)
    {
        return 0;
    }
    else
    {
        return 1 + Count(iNo / 10);
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    iRet = Count(iValue);

    printf("%d", iRet);

    return 0;
}
