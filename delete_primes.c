#include <stdio.h>

int main()
{
    int n, i, j, prime;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n; i++)
    {
        prime = 1;

        if(arr[i] <= 1)
            prime = 0;

        for(j = 2; j < arr[i]; j++)
        {
            if(arr[i] % j == 0)
            {
                prime = 0;
                break;
            }
        }

        if(prime)
        {
            for(j = i; j < n - 1; j++)
                arr[j] = arr[j + 1];

            n--;
            i--;
        }
    }

    printf("\nArray after deleting primes:\n");

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nNew Size = %d\n", n);

    return 0;
}
