#include<iostream>
using namespace std;
int main(){
    
    int n; 
    cin>> n; 
     
    int mid = n /2; 

    for(int i =0 ; i <= mid; i++){
        for(int s = mid - i; s>0; s--){
            cout<<" ";
        }
        cout<<"*";
        for(int s = 2 * i - 1; s>0 ; s--){
            cout<<" ";
        }
        if(i!=0) cout<<"*";
        cout<<endl; 
    }
    
    for(int i = mid - 1 ; i >= 0; i--){
        for(int s = mid - i; s>0; s--){
            cout<<" ";
        }
        cout<<"*";
        for(int s = 2 * i - 1; s>0 ; s--){
            cout<<" ";
        }
        if(i!=0) cout<<"*";
        cout<<endl; 
    }
}