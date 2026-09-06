#include <stdio.h>

void radixExchangeSort(int arr[], int left, int right, int bit) {
    if (left >= right || bit < 0)
        return;

    int i = left;
    int j = right;

    // Partition based on current bit
    while (i <= j) {
        while (i <= right && ((arr[i] >> bit) & 1) == 0)
            i++;

        while (j >= left && ((arr[j] >> bit) & 1) == 1)
            j--;

        if (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;

            i++;
            j--;
        }
    }

    // Recursively sort both partitions
    radixExchangeSort(arr, left, j, bit - 1);
    radixExchangeSort(arr, i, right, bit - 1);
}

int main() {
    int arr[] = {10, 7, 3, 15, 2, 8, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    radixExchangeSort(arr, 0, n - 1, 31);

    printf("Sorted array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
