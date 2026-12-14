#include<iostream>
using namespace std;
bool isDuplicates(int* nums, int size){
    for(int i = 0; i<size; i++){
        for(int j=i+1; j<size; j++){
            if(nums[i]==nums[j]) return true;
        }
    }
    return false; 
}
int main(){
    int nums[4] = {1,2,3,4};
    if(isDuplicates(nums, 4)) cout<<"Have Duplicates ";
    else cout<<"Don't Have Duplicates";
}