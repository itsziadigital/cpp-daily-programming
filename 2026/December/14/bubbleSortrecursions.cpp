#include<iostream>
using namespace std;
void sortArray(int* arr, int size){
    if(size == 0 || size == 1) return;

    for(int i = 0; i < size -1; i++){
        if(arr[i]>arr[i+1])
        swap(arr[i], arr[i+1]);
    }

    sortArray(arr, size - 1);
}
int main(){
    int arr[4] = {35, 24, 200, 2};
    sortArray(arr, 4);
    
    for(int i = 0 ; i< 4; i++){
        cout<<arr[i]<<" ";
    }
}