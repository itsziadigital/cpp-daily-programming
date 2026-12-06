#include<iostream>
using namespace std;
void moveZeroes(int nums[], int size) {
        int i = 0;
        for(int j = 0; j<size; j++){
            if(nums[j] != 0){
                swap(nums[j],nums[i]);
                i++;
            }
        }
    }
int main(){

    int arr[6] = {1, 0, 3, 0, 2, 5};
    moveZeroes(arr, 6);

    for(int i = 0; i<6; i++){
        cout<<arr[i]<<" ";
    }

    return 0; 
  
}