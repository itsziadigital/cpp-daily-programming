// Read a year and decide whether it is a leap year using a single if. It must divide by 4, and
// century years must also divide by 400. Example: 1900 is not, 2000 is. 



#include<iostream>
using namespace std; 
int main(){
    int year; 
    cin>>year; 

    if(year % 4 == 0 && !(year % 100 == 0) || year % 400 == 0){
        cout<<"leap year";
    }
    else{
        cout<<"Not";
    }
}