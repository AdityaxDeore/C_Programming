#include <stdio.h>

void DisplayRev(int iNo)
{
    if (iNo > 0)
    {
        printf("%d ", iNo % 10);
        DisplayRev(iNo / 10);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    DisplayRev(iValue);

    return 0;
}
