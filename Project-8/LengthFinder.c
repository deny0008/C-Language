#include <stdio.h>

int findLength(char *ptr)
{
    int count = 0;

    while (*ptr != '\0' && *ptr != '\n')
    {
        count++;
        ptr++;
    }

    return count;
}

int main()
{
    char str[100];
    int length;

    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin);

    length = findLength(str);

    printf("The length of a string is: %d", length);

    return 0;
}
