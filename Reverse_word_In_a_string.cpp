
#include<bits/stdc++.h>
using namespace std;


string reverseWords(string s) {
    int n = s.size();
    int i = 0;
    int j = 0;
    while(i < n && s[i] == ' '){
            i++;
    }
    for(i; i < n;){
        while(i < n && s[i] != ' '){
            s[j] = s[i];
            i++;
            j++;
        }
         while(i < n && s[i] == ' '){
            i++;
        }
        if(i < n){
            s[j] = ' ';
            j++;
        }
       
    }
    s.resize(j);
    reverse(s.begin(), s.begin() + j);
    
     i = 0;
     for(int k = 0; k <= s.size(); k++){
         if(k == s.size() || s[k] == ' '){
             reverse(s.begin() + i, s.begin() + k);
             i = k + 1;
         }
     }
     return s;
}
int32_t main(){
   string s = "  the sky is blue";
   cout << reverseWords(s) << "\n";
}