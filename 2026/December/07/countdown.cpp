#include<iostream>
using namespace std;
void countdown(int n){
    if(n==0){
        cout<<"LiftOff";
        return;
    } 
    cout<<n<<endl;

    return countdown(n-1);
}
int main(){
    int n = 5; 
    countdown(5);
}