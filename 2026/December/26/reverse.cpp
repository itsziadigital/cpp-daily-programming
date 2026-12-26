// . Reverse an integer and report if the result does not fit in an int. Detect the problem
// before it happens, without using a larger type. Example: 1000000003 overflows. 


#include<iostream>
#include<climits>
using namespace std;
int main(){
    int num; 
    cin>>num; 
    int rev = 0; 
    bool isOverflow = false;
    while(num!=0){
        int digit = num % 10; 
        if(rev>INT_MAX/10 || rev<INT_MIN/10){
           isOverflow = true; 
           break;
        }
        rev = rev * 10 + digit; 

        num = num /10; 
    }
    !isOverflow? cout<<rev<<endl : cout<<"Overflow";
}