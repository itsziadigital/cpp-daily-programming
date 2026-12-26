// Check whether a number is an Armstrong number for any number of digits. The digits,
// each raised to the digit count, must add to the number. Example: 9474 is one. 

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n; 
    int k = n;
    int l = n; 

    int count = 0;  
    int check = 0; 

    if(k<0){
        cout<<"not"<<endl; 
        return 0; 
    }
    
    while(k!=0){
        count++; 
        k = k /10; 
    }

    while(n!=0){
        int digit = n % 10; 
        int power = 1;

        for(int i = 0 ; i < count; i++){
            power = power * digit; 
        }

        check = power + check; 
        n = n /10; 
    }

    check == l? cout<<"Armstrong": cout<<"not"; 
}