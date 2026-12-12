#include<iostream>
using namespace std;
void inputinArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
}
void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n; 
    cin>>n;

    int* arr = new int[n];
    inputinArray(arr, n);
    printArray(arr, n);

    
}