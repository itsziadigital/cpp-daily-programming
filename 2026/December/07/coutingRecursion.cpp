#include<iostream>
using namespace std;
void print(int n){
    if(n==0) return; 
     // head recursion........

     print(n-1);

    cout<<n<<endl;

   

    //tail recurstion if recursive relation is below the processing. 
}
int main(){
    int n; 
    cin>>n;
    print(n);
}