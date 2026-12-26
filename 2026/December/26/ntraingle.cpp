// Print FloydÕs triangle with n rows. It is filled with 1, 2, 3 and so on, with i numbers in row i.
// Example: n = 3 gives rows 1, 2 3, 4 5 6. 
#include<iostream>
using namespace std;
int main(){
    int n; 
    cin>>n; 
    int count = 1; 
    
    for(int i = 1; i <= n; i++){
        for(int j = 1; j<=i; j++){
            cout<<count<<" ";
            count++; 
        }
        cout<<endl; 
    }

}