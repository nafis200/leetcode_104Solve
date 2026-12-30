
#include<bits/stdc++.h>
using namespace std;
string minWindow(string s, string t) {
    int n = s.size();
    int n1 = t.size();
    if(n1 > n){
        return "";
    }
    string ans = "";
    unordered_map<char,int>freq;
    unordered_map<char,int>mp;
    for(auto i : t){
        freq[i]++;
    }
    int cnt = 0;
    int l = 0;
    int start = -1;
    int mn = INT_MAX;
    for(int r = 0; r < n; r++){
         if(freq.count(s[r])){
            mp[s[r]]++;
         if(mp[s[r]] == freq[s[r]]){
            cnt++;
         }
         }
         while(cnt == freq.size()){
             int length = r - l + 1;
             if(mn > length){
                mn = length;
                start = l;
             }
            if(freq.count(s[l])){
                if(mp[s[l]] == freq[s[l]]){
                cnt--;
             }
                mp[s[l]]--;
            }
            l++;
         }
    }
    if(start == -1){
        ans = "";
    }
    else{
        ans = s.substr(start, mn);
    }
    return ans;
}
int32_t main(){
   string s = "ADOBECODEBANC", t = "ABC";
   cout << minWindow(s, t) << "\n";

}


