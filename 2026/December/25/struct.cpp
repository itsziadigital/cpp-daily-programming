#include<iostream>
using namespace std;
struct student{
    int id; 
    char name[20];
    char fname[20];
    int age;
};

void input(student& s){
    cin>>s.id;
    cin.ignore();
    cin.getline(s.name, 20);
    cin.ignore();
    cin.getline(s.fname, 20);
    cin>>s.age;
}
void output(student s){
    cout<<s.id<<endl; 
    cout<<s.name<<endl; 
    cout<<s.fname<<endl; 
    cout<<s.age<<endl; 
}
int main(){
    student students[10];

    input(students[0]);
    output(students[0]);

}