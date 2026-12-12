#include <stdio.h>

int Product(int iNo)
{
    if (iNo == 0)
    {
        return 1;
    }
    else
    {
        return (iNo % 10) * Product(iNo / 10);
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    iRet = Product(iValue);

    printf("%d", iRet);

    return 0;
}
