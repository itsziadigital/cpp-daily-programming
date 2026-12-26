// Read positive numbers until 0 and print the largest and second largest distinct values,
// without an array. Handle the case with no second value. Example: 4 9 9 2 0 gives 9 4. 

#include<iostream>
using namespace std;
int main(){
    int n; 
    int second = 0;
    int largest = 0;
    do{
        cin>>n; 
        if(n>largest){
            second = largest;
            largest = n; 
        }
        else if(n>second && n<largest){
            second = n; 
        }
    } while(n!=0);

    if(second == 0) cout<<"No second Largest"<<endl;
    cout<<"Largest: "<<largest<<" Second:"<<second<<endl; 

    
}