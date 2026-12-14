#include<iostream>
using namespace std;
void reverse(char arr[], int size){
    int s = 0; 
    int e = size - 1; 

    while(s<e){
        swap(arr[s++], arr[e--]);
    }
}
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

    reverse(name, getLenght(name));
    cout<<name; 

}