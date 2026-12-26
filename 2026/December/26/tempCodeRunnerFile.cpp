// . Print the sum of all numbers from 1 to n that are divisible by 3 or 5 but not both. Numbers
// divisible by 15 are left out. Example: n = 15 gives 45.

#include<iostream>
using namespace std;
int main(){
    int n; 
    cin>>n; 
    int sum = 0; 
    for(int i = 1; i <= n; i++){
        if((i % 3 == 0 || i % 5 == 0) && (i % 3 == 0 && i % 5 == 0)){
            if(i % 15 == 0) continue;
            sum = sum + i; 
        }
    }
}