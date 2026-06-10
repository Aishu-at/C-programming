#include <stdio.h>

int main()
{
    int n, i, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    temp = arr[0];

    for(i = 0; i < n - 1; i++)
        arr[i] = arr[i + 1];

    arr[n - 1] = temp;

    printf("\nAfter Left Rotation:\n");

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    temp = arr[n - 1];

    for(i = n - 1; i > 0; i--)
        arr[i] = arr[i - 1];

    arr[0] = temp;

    printf("\n\nAfter Right Rotation:\n");

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");

    return 0;
}
