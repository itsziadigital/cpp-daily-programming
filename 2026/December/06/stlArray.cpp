#include<iostream>
#include<array>
using namespace std;
int main(){
    array<int,4> a = {1, 3, 5, 6};
    int size = a.size();
    for(int i = 0; i<size; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    cout<<"Value at index 2 is "<<a.at(2)<<endl;
    cout<<"Is Array Empty? "<<a.empty()<<endl;
    cout<<"First Element: "<<a.front()<<endl;
    cout<<"Last Element: "<<a.back()<<endl;
}