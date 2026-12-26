// Print all prime numbers up to n, testing divisors only up to the square root. Use d * d <= x
// and stop at the first divisor. Example: n = 12 gives 2 3 5 7 11.

#include<iostream>
using namespace std;
int main(){
    int n ; 
    cin>>n;

    for(int i = 2; i <= n; i++){
       bool isPrime = true;

        for(int j = 2; j * j <= i; j++ ){
            if(i % j ==0){
                isPrime = false;
                break; 
            }
        }
        if(!isPrime) continue;
        cout<<i<<" ";
    }
}