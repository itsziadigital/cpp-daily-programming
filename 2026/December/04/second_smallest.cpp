#include<iostream>
using namespace std;
int secondSmallest(int arr[], int size){
    int smallest = INT_MAX;
    int secondSmallest = INT_MAX;
    for(int i = 0 ; i<size; i++){
        if(arr[i]<smallest){
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i]<secondSmallest && arr[i]>smallest){
            secondSmallest = arr[i];
        }
    }

    return secondSmallest;

}
int main(){
    int arr[6] = {2, 6, 8, 9, 3, 7};
    cout<<"Second Smallest: "<<secondSmallest(arr, 6);
}