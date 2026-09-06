#include <stdio.h>

void addressCalculationSort(int arr[], int n) {
    int max = arr[0];

    // Find maximum value
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }

    int hash[max + 1];

    // Initialize
    for (int i = 0; i <= max; i++)
        hash[i] = 0;

    // Calculate address
    for (int i = 0; i < n; i++)
        hash[arr[i]]++;

    // Reconstruct sorted array
    int k = 0;

    for (int i = 0; i <= max; i++) {
        while (hash[i] > 0) {
            arr[k++] = i;
            hash[i]--;
        }
    }
}

int main() {
    int arr[] = {5, 2, 8, 3, 2, 7, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    addressCalculationSort(arr, n);

    printf("Sorted array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
