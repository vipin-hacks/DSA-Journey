
#include <stdio.h>

int main()
{
    int arr[10] = {10, 20, 30, 40, 50, 60};

    int n = 6;
    int position = 2;
    int value = 25;

    // Shifting elements to the right
    for (int i = n; i > position; i--)
    {
        arr[i] = arr[i - 1];
    }

    // Inserting new element
    arr[position] = value;

    n++;

    // Displaying array
    printf("Array after insertion: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
