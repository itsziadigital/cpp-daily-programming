#include<iostream>
using namespace std; 
char findMax(string s){ 
   int arr[26] = {0};
   for(int i = 0 ; i<s.size(); i++){
   char ch = s[i];
   int number = 0; 
   if(ch >= 'a' && ch <= 'z'){
        number = ch - 'a';
   }
   else{
        number = ch - 'A';
   }
   arr[number]++; 
   }
   int ans = 0; 
   int max = -1; 
   for(int i = 0; i<26; i++){
    if(arr[i]>max){
        ans = i;
        max = arr[i]; 
            
    }
   }

   return 'a' + ans; 
}
int main(){
    string s;
    cin>>s; 
   
cout<<findMax(s);


}