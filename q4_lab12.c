#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n = 5;

    arr = (int*) calloc(n, sizeof(int));

    printf("Array created using calloc:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nModifying values...\n");
    for (int i = 0; i < n; i++)
        arr[i] = i + 1;

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    free(arr);

    arr = (int*) malloc(n * sizeof(int));

    printf("\n\nArray created using malloc:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]); 

    free(arr);
    return 0;
}
