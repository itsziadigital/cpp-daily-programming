#include<iostream>
using namespace std;
   
int main(){
    int A[3][3] = {1,2,3,4,5,6,7,8,9};
    int B[3][3] = {10, 11, 12, 13, 14, 15, 16, 17, 18};
    int C[3][3] = {0};

    for(int i = 0 ; i < 3; i++){
        for(int j = 0; j < 3; j++){
             C[i][j] = A[i][0] * B[0][j]
                    + A[i][1] * B[1][j]
                    + A[i][2] * B[2][j];
        }
    }

     for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }

}