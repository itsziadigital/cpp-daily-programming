#include<iostream>
using namespace std;
int getSum(int arr[], int size){
    int sum = 0; 
    for(int i = 0; i<size; i++){
        sum = sum + i[arr];
    } 
    return sum; 
}
int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    // if you wanna pass a part of array you can do so. 
    
    cout<<getSum(arr + 2, 3)<<endl; 
}