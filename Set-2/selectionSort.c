#include <stdio.h>

void swap(int *a, int *b){
    int temp = *a;
     *a = *b;
     *b = temp;
}

void selectionSort(int arr[], int n){
    int min;
    for(int i = 0;i<n;i++){
        min = i;
        for(int j = i+1;j<n;j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        swap(&arr[i], &arr[min]);
    }
}

int main(){
    int arr[] = {4, 5, 7, 1, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    selectionSort(arr, n);
    for(int i = 0;i<n;i++){
        printf("%d ", arr[i]);
    }
}
