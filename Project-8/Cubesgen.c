#include <stdio.h>

void findCube(int n, int arr[n][n])
{
    int (*ptr)[n] = arr;

    printf("\nCubes of all elements:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int num = *(*(ptr + i) + j);

            printf("%d ", num * num * num);
        }

        printf("\n");
    }
}

int main()
{
    int n;

    printf("Enter array's size: ");
    scanf("%d", &n);

    int arr[n][n];

    printf("\nEnter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    findCube(n, arr);

    return 0;
}
