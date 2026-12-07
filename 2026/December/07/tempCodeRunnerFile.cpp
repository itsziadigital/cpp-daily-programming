#include<iostream>
using namespace std;
void printUnique(int arr[], int size){
    
    for(int i = 0; i<size; i++){
    bool isUnique = true;
        for(int j = i+1; j<size; j++){
            if(arr[i]==arr[j]) isUnique = false;
        }
        if(isUnique) cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[6] = {3, 4, 6, 4, 3, 7};
    printUnique(arr, 6);