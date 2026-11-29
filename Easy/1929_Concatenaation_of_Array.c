#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n], result[2 * n];

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        result[i] = arr[i];
        result[i + n] = arr[i];
    }

    printf("Concatenated array: ");

    for(i = 0; i < 2 * n; i++)
    {
        printf("%d ", result[i]);
    }

    return 0;
}
