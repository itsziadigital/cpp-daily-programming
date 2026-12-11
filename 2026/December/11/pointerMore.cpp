#include<iostream>
using namespace std;
int main(){
    /*
    
    int value = 5; 
    int *p = &value; 
    int **ptr = &p;
    int ***pr2 = &ptr; 
    cout<<&value<<endl; 
    cout<<&p<<endl; 
    cout<<ptr<<endl; 
    cout<<&ptr<<endl; 
    cout<<pr2<<endl; 
*/
    char ch = 'a';
    char *ptr = &ch; 
    ch++; 
    cout<<ptr;

}
