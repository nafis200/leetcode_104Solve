

#include<bits/stdc++.h>
using namespace std;
int n;
vector<string>ans;

void dfs(string src,unordered_map<string, priority_queue<string, vector<string>, greater<string>>>&pq){
    while(!pq[src].empty()){
     auto x = pq[src].top();
     pq[src].pop();
     dfs(x, pq);
    }
    ans.push_back(src);
}

vector<string> findItinerary(vector<vector<string>>& tickets) {
      n = tickets.size();  
      unordered_map<string, priority_queue<string, vector<string>, greater<string>>>pq;
      for(int i = 0; i < n; i++){
         string a = tickets[i][0];
         string b = tickets[i][1];
         pq[a].push(b);
      }
      dfs("JFK", pq);
      reverse(ans.begin(),ans.end());
      return ans;
}

int32_t main(){
  vector<vector<string>> routes = {
    {"JFK", "SFO"},
    {"JFK", "ATL"},
    {"SFO", "ATL"},
    {"ATL", "JFK"},
    {"ATL", "SFO"}
};

vector<string>ans = findItinerary(routes);
for(auto i : ans){
    cout << i << " ";
}
   
}