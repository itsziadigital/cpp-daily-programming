#include<iostream>
using namespace std;
int equilibriumIndex(int arr[], int size){
    int sum = 0 ; 
    for(int i = 0; i<size;i++){
        sum = sum + arr[i];
    }
    int lsum = 0; 
    int rsum = 0; 
    for(int j = 0 ; j<size; j++){
        rsum = sum - arr[j] - lsum; 
        if(lsum == rsum){
            return j; 
        }
        
        lsum = lsum + arr[j];
    }
    return -1; 
}
int main(){
    int arr[5] = {1, 3, 5, 2, 2};
    cout<<equilibriumIndex(arr, 5);
}