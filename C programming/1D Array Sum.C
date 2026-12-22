#include <stdio.h>
int main()
{
    int arr[50], n, i, j, sum = 0;

    printf("Enter size of 1D array: ");
    scanf("%d", &n);

    printf("Enter %d elements: \n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("Sum of 1D array elements = %d\n", sum);
    return 0;
}
