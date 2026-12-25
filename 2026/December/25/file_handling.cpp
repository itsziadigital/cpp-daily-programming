#include<iostream>
#include<fstream>
using namespace std;
int main(){

    ofstream outFile("file.txt");


    if(!outFile) cout<<"File cannot be created";
    
    outFile<<"Hello World";
    outFile.close();

    ifstream inFile("file.txt");
    if(!inFile) cout<<"File can't be opened";
    
    string name; 
    getline(inFile,name );
    cout<<name;
    inFile.close();

    
}