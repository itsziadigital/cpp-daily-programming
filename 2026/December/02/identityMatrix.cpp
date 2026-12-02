#include<iostream>
using namespace std;
int main(){
    int arr[3][3] = {1, 0, 0, 0, 1 , 0, 0, 0, 1};

    bool isIdentity = true;
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            if(i==j && arr[i][j]==1){
                isIdentity = true;
            }
            else if(i!=j && arr[i][j]==0){
                isIdentity = true;
            }
            else{
                isIdentity = false;
                break;
            }
            if(!isIdentity){ break; }
        }
        if(!isIdentity){ break; }
    }
    if(isIdentity){
        cout<<"Your Matrix is Identity Matrix. ";
    }
    else{
        cout<<"Your Matrix is not Identity Matrix";
    }
}