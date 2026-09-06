#include <stdio.h>

void countSort(int arr[], int n, int exp) {
    int output[n];
    int count[10] = {0};

    for (int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;

    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }

    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radixSort(int arr[], int n){
    int maxi = arr[0];
    for(int i = 1;i<n;i++)
        if(arr[i] > maxi) maxi = arr[i];

    for (int exp = 1; maxi / exp > 0; exp *= 10)
        countSort(arr, n, exp);
}

int main(){
    int arr[] = {4, 5, 7, 1, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    radixSort(arr, n);
    for(int i = 0;i<n;i++){
        printf("%d ", arr[i]);
    }
}
