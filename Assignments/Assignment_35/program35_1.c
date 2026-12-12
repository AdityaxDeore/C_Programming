#include <stdio.h>

void DisplayRev(char *str)
{
    if (*str != '\0')
    {
        DisplayRev(str + 1);
        printf("%c", *str);
    }
}

int main()
{
    char arr[20];

    printf("Enter string");
    scanf("%[^'\n']s", arr);

    DisplayRev(arr);

    return 0;
}
