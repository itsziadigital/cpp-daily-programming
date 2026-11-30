#include<iostream>
using namespace std;
int secondLargest(int arr[], int size){
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0 ; i<size; i++){
        if(arr[i]>largest){
            secondLargest = largest;
            largest = arr[i];
        }
        if(arr[i]>secondLargest && arr[i]<largest){
            secondLargest = arr[i];
        }
    }
    return secondLargest;
}
int main(){
    int arr[5] = {5, 4, 3, 2, 1};
    cout<<secondLargest(arr, 5);
}