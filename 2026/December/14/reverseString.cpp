#include<iostream>
using namespace std;
void reverse(string &s, int i){
    int n = s.length();
    if(i>=n/2) return;
    swap(s[i], s[n-i-1]);
    return reverse(s, i + 1);
}
int main(){
    string s = "abcde";
    reverse(s, 0);
    cout<<s<<endl;
}