#include<iostream>
using namespace std;
int square(int n){
    int s = 0; 
    int e = n; 
    int mid = s + (e - s)/2;
    int ans  =  -1;
    while(s<e){
        long long square = mid*mid;
        if(square==n){
            return mid;
        }
        else if(square<n){
            ans = mid;
            s = mid + 1;
        }
        else{
            e = mid - 1; 
        }

        mid = s + (e-s)/2;
    }

    return ans; 
}

double moreprecision(int n, int precision, int tempsol){
    double ans = tempsol;
    double factor = 1;

    for(int i = 0 ; i<precision; i++){
        factor = factor / 10; 
    for(double j = ans; j*j<n; j = j + factor){
        ans = j;
    }
    }

    return ans; 
}
int main(){
    cout<<moreprecision(35, 3, square(35));
}