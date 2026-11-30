#include<iostream>
using namespace std;
pair <int, int> evenOddCount(int arr[], int size){
    int evenCount = 0; 
    int oddCount = 0; 
    for(int i = 0; i<size; i++){
        if(arr[i]%2==0){
            evenCount++; 
        }
        else{
            oddCount++;
        }
    }
    return {evenCount, oddCount};
}
int main(){
    int arr[5] = {2, 5, 8, 11, 14};
    pair <int, int> result = evenOddCount(arr, 5);
    cout<<"Even Count: " << result.first<<endl;
    cout<<"Odd Count: " << result.second<<endl;
}