#include<iostream>
using namespace std;
int func(int n){
     int num = n; 
     int& ans = num; 
     return ans; 
}
void update(int &n){
    n = n + 1; 
}
int main(){
    int i = 6;
    cout<<"before update: "<<i<<endl;
    update(i);
    cout<<"after update: "<<i<<endl;

}