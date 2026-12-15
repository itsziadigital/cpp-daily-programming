#include<iostream>
using namespace std;
bool checkPalindrome(string& s, int i , int j){
    if(i>=j) return 1; 
    if(s[i]!=s[j]) return 0; 