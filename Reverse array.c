#include <stdio.h>

void reverseArray(int *arr, int size)
{
    int i, temp;

    for (i = 0; i < size / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4};
    int i, size = 4;

    reverseArray(arr, size);

    printf("Reversed Array: ");

    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
