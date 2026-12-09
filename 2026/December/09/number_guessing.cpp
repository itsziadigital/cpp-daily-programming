#include<iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    srand(time(0));
    int secret = rand() % 10 + 1;
    int n; 
    bool isWin = false;
    int attempts = 5; 
    int turns = 0; 
    
    do{
        cout<<"Enter Number(1-10): ";
        cin>>n; 
        turns++;
        attempts--;
        if(n>secret){
            cout<<"Your Guess is High"<<endl;
        }
        else if(n<secret) {
            cout<<"Your Guess is Low"<<endl;
        }

        if(n==secret) isWin = true;

    } while(n!=secret && attempts>0);
    if(isWin){

    
    cout<<"Congratulations! You guessed it."<<endl;
    cout<<"You did in "<<turns<<" turns. ";
    }
    else{
        cout << "You lost the game!" << endl;
        cout<<"The Number was "<<secret;
    }
}