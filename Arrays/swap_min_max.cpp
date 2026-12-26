#include <iostream>
using namespace std;


int smallest(int arr[], int sz) {
    int   smallest = INT_MAX;
    for(int i = 0 ; i < sz ; i++) {
        smallest = min(arr[i],smallest);
    }
    return smallest;
}

int largest(int arr[], int sz) {
    int  largest = INT_MIN;
    for(int i = 0 ; i < sz; i++) {
        largest = max(arr[i],largest);
    }
    return largest;
}
void swapMinMax(int arr[], int sz) {
    int minVal = smallest(arr , sz);
    int maxVal = largest(arr , sz);
    
    int minIdx = 0 , maxIdx = 0;
    for(int i = 0; i < sz ; i++) {
        if(arr[i]==minVal) {
           minIdx = i;
        }
        if(arr[i]==maxVal) {
            maxIdx = i;
        }
    }
    swap(arr[minIdx] , arr[maxIdx]);
    
}



int main() {
    int arr[] = { 2,5,9,4,7,6}, sz = 6;
    swapMinMax(arr , sz);

    for(int i = 0 ; i < sz; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}