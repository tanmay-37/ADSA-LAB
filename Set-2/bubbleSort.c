#include <stdio.h>

void swap(int *a, int *b){
    int temp = *a;
     *a = *b;
     *b = temp;
}

void bubbleSort(int arr[], int n){
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n;j++){
            if(arr[j] > arr[j+1]){
                swap(&arr[j], &arr[j+1]);
            }
        }
    }
}

int main(){
    int arr[] = {4, 5, 7, 1, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    bubbleSort(arr, n);
    for(int i = 0;i<n;i++){
        printf("%d ", arr[i]);
    }
}
