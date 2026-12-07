#include<iostream>
using namespace std;
void reachHome(int src, int destination){

    cout<<"Source: "<<src<<endl;
    if(src==destination){
        cout<<"Gar Puhunch GAya";
        return;
    }

    src++;
    reachHome(src, destination);

}
int main(){
int src = 1; 
int destination = 10;
reachHome(src, destination);
}