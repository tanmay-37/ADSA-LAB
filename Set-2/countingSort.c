#include <stdio.h>

void countSort(int arr[], int n){
    //max element
    int maxi = arr[0];
    for(int i = 1;i<n;i++){
        if(arr[i] > maxi) maxi = arr[i];
    }
    //frequency array
    int cntArr[maxi + 1];
    for(int i = 0;i<maxi+1;i++) cntArr[i] = 0;
    for(int i = 0;i<n;i++) cntArr[arr[i]]++;

    //prefixsum of freq array
    for(int i = 1;i<maxi+1;i++){
        cntArr[i] += cntArr[i-1];
    }
    //final sortd array
    int ansArr[n];
    for(int i = n-1;i>=0;i--){
        int reqIdx = --cntArr[arr[i]];
        ansArr[reqIdx] = arr[i];
    }
    //copying sorted array to orignal array
    for(int i = 0;i<n;i++){
        arr[i] = ansArr[i];
    }

}

int main(){
    int arr[] = {4, 5, 7, 1, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    countSort(arr, n);
    for(int i = 0;i<n;i++){
        printf("%d ", arr[i]);
    }
}
