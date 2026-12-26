// Count the digits of an integer, including 0 and negative numbers. The minus sign is not a
// digit, and 0 has one digit. Example: -4050 has 4. 


// #include<iostream>
// using namespace std;
// int main(){
//     int n; 
//     cin>>n;
//     int count  = 0; 
//     if(n ==0) count = 1; 
//     while (n!=0){
//         int digit = n % 10; 
//         count ++; 
//         n = n /10; 
//     }
//     cout<<count;
// }

#include<iostream>
using namespace std;
int main(){
    string s; 
    cin>>s; 

    int count = s.length();

    if(s[0]=='-'){
        count--; 
    }

    cout<<count<<endl; 
}