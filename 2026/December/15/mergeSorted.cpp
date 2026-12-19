#include<iostream>
using namespace std;
void printArray(int* arr, int size){
    for(int i =0 ; i<size; i++){
        cout<<i[arr]<<" ";
    }
}
void mergeSorted(int arr[], int n, int arr2[], int m, int arr3[]){
    int i  = 0, j = 0, k = 0; 
    while(i<n && j<m){
        if(arr[i]<arr2[j]){
            arr3[k++] = arr[i++];
        }
        else{
            arr3[k++] = arr2[j++];
        }
    }
    while(i<n){
        arr3[k++] = arr[i++];
    }
    while(j<m){
        arr3[k++]  = arr2[j++];
    }
}
int main(){
    int arr[5] = {1, 2, 6, 8, 9};
    int arr2[3] = {3, 4, 7};
    int arr3[8] = {};

    mergeSorted(arr, 5, arr2, 3, arr3);
    printArray(arr3, 8);
}