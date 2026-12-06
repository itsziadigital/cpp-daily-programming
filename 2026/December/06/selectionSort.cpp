#include<iostream>
#include<algorithm>
using namespace std;
void selectionSort(int arr[], int size){
    for(int i = 0; i < size - 1; i++){
        int minIndex = i;
        for(int j = i+1; j<size; j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        swap(arr[i], arr[minIndex]);
        }
    }
}
int main(){
    int arr[5] = {1, 5, 3, 8, 2};
    selectionSort(arr, 5);
    for(int i = 0; i<5; i++){
        cout<<arr[i]<<" ";
    }
}