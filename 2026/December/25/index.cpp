#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream out("students.txt");
    if(!out){
        cout<<"File can't be created"<<endl; 
    }
    out<< "Ali" <<endl;
    out<< 64 << endl;  
    out.close();

    ifstream in("students.txt");
    string name; 
    int marks; 
    in >> name >> marks; 

    cout<<name<<" "<<marks;
    in.close();
}