#include<iostream>
using namespace std;
void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl; 
}
void bubbleSort(int arr[], int size){
    for(int i = 1; i<size; i++){
        //for Rounds.
        cout<<"Round: "<<i<<endl; 
        printArray(arr, size);
        for(int j = 0; j<size-i; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}
int main(){
int arr[6] = {1, 6, 4, 2, 7, 0};
bubbleSort(arr, 6);
for(int i = 0; i<6; i++){
    cout<<arr[i]<<" ";
}
}