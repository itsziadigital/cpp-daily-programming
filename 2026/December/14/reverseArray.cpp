#include<iostream>
using namespace std;
void printArray(int arr[], int size){
    for(int i = 0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}
void reverseArray(int arr[], int size){
    int s = 0; 
    int e = size - 1; 

    if(s>=e) return;
    
    swap(arr[s], arr[e]);

    return reverseArray(arr+1, size -2);
}
int main(){
    int arr[5] = {1,2,3,4,5};
    reverseArray(arr, 5);
    printArray(arr, 5);
}