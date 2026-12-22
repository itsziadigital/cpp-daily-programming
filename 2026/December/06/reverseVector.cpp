#include<iostream>
#include<vector>
using namespace std;
void printVector(vector<int> a){
    for(int i = 0; i<a.size(); i++){
        cout<<a[i]<<" ";
    }
}
vector<int> reverse(vector<int> a){
    int s  = 0; 
    int e  = a.size() - 1; 

    while(s<=e){
        swap(a[s],a[e]);
        s++; e--;
    }

    return a;

}
int main(){
    vector<int> a;
    a.push_back(10);
    a.push_back(2);
    a.push_back(6);
    a.push_back(4);

    vector<int> ans = reverse(a);
    printVector(ans);
} int a[5] = {1, 2, 3, 4, 5};