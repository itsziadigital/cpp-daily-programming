#include<iostream>
using namespace std;
void printArray(int arr[], int size){
    for(int i = 0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
bool isFound(int arr[], int size, int key){
    printArray(arr, size);
    if(size==0){
        return false;
    }
    if(arr[0]==key){
        return true;
    }
    else{
        bool remainingPart = isFound(arr+1, size-1,key);
        return remainingPart;
    }
}
int main(){
    int arr[5] = {1, 3, 5, 7, 8};
    int ans = isFound(arr, 5, 2);
    if(ans) cout<<"Found";
    else cout<<"Not Found";

}