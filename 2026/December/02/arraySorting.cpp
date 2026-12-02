#include<iostream>
using namespace std;
int main(){
    int arr[4] = {59, 0, 1, 100};
    for(int i = 0; i<4; i++){
        for(int j = i+1; j<4; j++){
            if(arr[j]<arr[i]){
                swap(arr[i], arr[j]);
            }
        }
    }
    for(int i = 0; i<4; i++){
        cout<<arr[i]<<" ";
    }
    
}