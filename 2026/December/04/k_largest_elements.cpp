#include<iostream>
#include<algorithm>
using namespace std;
void k_largest_elements(int arr[], int size, int k){
    sort(arr, arr + size, greater<int>());

    for(int i = 0; i<k; i++){
        cout<<i+1<<" Largest: "<<arr[i]<<endl;
    }

}
int main(){
    int arr[6] = {2, 6, 8, 9, 3, 7};
    k_largest_elements(arr, 6, 3);
}