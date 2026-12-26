// Find the GCD and LCM of two positive numbers. Example: 12 18 gives 6 and 36.

#include<iostream>
using namespace std;
int main(){
    int a, b; 
    cin >> a>> b; 
    int hcf = 1, lcm = 1; 
    for(int i = 2; i <= a || i <= b;){
        if(a % i == 0 && b % i == 0){
            hcf = hcf * i;
            a  = a / i; b = b / i;  
        }
        else{
            i++; 
        }
    }
    lcm = hcf * a * b; 
    cout<<hcf<<" "<<lcm;  
}