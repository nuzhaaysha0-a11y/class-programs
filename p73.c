#include <stdio.h>

int search(int[], int, int);

int main()
{
    int a[50], n, key, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = search(a, n, key);

    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at position %d", result+1);

    return 0;
}

int search(int a[], int n, int key)
{
    int low = 0, high = n-1, mid;

    while(low <= high)
    {
        mid = (low + high)/2;

        if(a[mid] == key)
            return mid;
        else if(a[mid] < key)
            low = mid+1;
        else
            high = mid-1;
    }

    return -1;
}