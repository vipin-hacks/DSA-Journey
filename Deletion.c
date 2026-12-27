#include <stdio.h>

int main()
{
    int arr[10] = {10, 20, 30, 40, 50, 60};

    int n = 6;
    int position = 2;

    // Deletion opertion
    for(int i=position; i<n-1; i++){
        arr[i] = arr[i+1];
    }

    n--;

    // display array
    printf("Array after deletion:");

    for(int i =0; i<n; i++){
        printf("%d",arr[i]);
    }
    return 0;
    }