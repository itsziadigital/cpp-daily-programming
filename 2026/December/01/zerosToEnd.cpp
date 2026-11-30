#include<iostream>
using namespace std;
void zerosToEnd(int arr[], int size){
    int s = 0; 
    for(int i = 0; i<size; i++){
        if(arr[i]!=0){
           if(i!=s) swap(arr[i], arr[s]);
            s++;
        }
    }
}
int main(){
    int arr[5] = {0, 1, 0, 3, 12};
    zerosToEnd(arr, 5);
    for(int i = 0; i<5; i++){
        cout<<arr[i]<<" ";
    }
}