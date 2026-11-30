
#include <stdio.h>
int main()
{
    int a[100],n,i,j,min,key;
    int low, high, mid, flag = 0,t;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n - 1; i++)//Selection Sort
    {
        min = i;

        for(j = i + 1; j < n; j++)
        {
            if(a[j] < a[min])
                min = j;
        }

        t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    printf("Enter element to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    while(low <= high)//Binary Search
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            flag = 1;
            break;
        }
        else if(key > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(flag == 1)
        printf("Element found at position %d", mid + 1);
    else
        printf("Element not found");

    return 0;
}
