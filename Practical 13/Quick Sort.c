#include <stdio.h>

int a[20];

void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

void quickSort(int first, int last)
{
    int pivot, i, j;

    if (first < last)
    {
        pivot = first;
        i = first;
        j = last;

        while (i < j)
        {
            while (a[i] <= a[pivot] && i < last)
                i++;

            while (a[j] > a[pivot])
                j--;

            if (i < j)
                swap(&a[i], &a[j]);
        }

        swap(&a[pivot], &a[j]);

        quickSort(first, j - 1);
        quickSort(j + 1, last);
    }
}

int main()
{
    int n, i;

    printf("Enter array limit: ");
    scanf("%d", &n);

    printf("Enter array element:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quickSort(0, n - 1);

    printf("Sorted array:\n");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
