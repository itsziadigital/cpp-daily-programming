#include<iostream>
using namespace std;
int main(){
    char a[30];

    cin.getline(a, 30, '\n');
    int alpha = 0, digit = 0; 

    for(int i = 0; a[i] != '\0'; i++){
        if(isalpha(a[i])){
            alpha++; 
        }
        else if(isdigit(a[i])){
            digit++;
        }
    }

    cout<<"Total Alphabets: "<<alpha<<endl; 
    cout<<"Total Digits: "<<digit<<endl; 


}

