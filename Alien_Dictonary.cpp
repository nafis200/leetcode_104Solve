


#include<bits/stdc++.h>
using namespace std;
string foreignDictionary(vector<string>& words) {
    int n = words.size();
    unordered_map<char,int>mp;
    unordered_map<char,unordered_set<char>>g;
    unordered_set<char>vis;
    for(auto i : words){
            for(auto ch : i){
                mp[ch] = 0;
            }
     }
    for(int i = 1; i < n; i++){
        string a = words[i - 1];
        string b = words[i];

        int n1 = a.size();
        int n2 = b.size();
        
        if(n1 > n2 && a.substr(0, n2) == b){
            return "";
        }
       int mn = min(n1, n2);
       for(int j = 0; j < mn; j++){
          if(a[j] != b[j]){
             if(!g[a[j]].count(b[j])){
                mp[b[j]]++;
                g[a[j]].insert(b[j]);
             }
             break;
          }
       }
    }

    string ans = "";
    vector<char>v;
    set<char>st;
    for(auto i : mp){
        if(i.second == 0){
            ans += i.first;
            v.push_back(i.first);
        }
    }
    while(!v.empty() && ans.size() < mp.size()){
        char x = v.back();
        v.pop_back();
        for(auto i : g[x]){
            mp[i]--;
            if(mp[i] == 0){
                v.push_back(i);
                ans += i;
            }
        }
    }
    if(ans.size() != mp.size()){
        ans = "";
    }
    return ans;
}


                

int32_t main(){
     vector<string>words = {"wrt","wrf","er","ett","rftt","te"};
     cout << foreignDictionary(words) << "\n";
}