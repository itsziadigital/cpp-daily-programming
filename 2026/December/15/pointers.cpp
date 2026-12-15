#include<iostream>
using namespace std;
void printArray(int arr[], int size){
    for(int i = 0; i < size;  i++ ){
        cout<<arr[i]<<" ";
    }
}
void input(int *ptr, int size){
    for(int i = 0; i < size ; i++){
        int a; 
        cin>>a; 
        *ptr = a; 
        ptr++; 
    }
}
int main(){
    int arr[5];
    input(arr, 5);
    printArray(arr, 5);
}