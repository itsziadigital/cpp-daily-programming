#include<iostream>
using namespace std;
int getLenght(char arr[]){
    int count = 0; 
    for(int i = 0; arr[i]!='\0'; i++){
        count++;
    }
    return count;
}
int main(){
    char name[20];
    
    
    cin>>name;
    cout<<name;
    cout<<"Lenght: "<<getLenght(name);
}