
#include<bits/stdc++.h>
using namespace std;
 unordered_map<string,vector<pair<string,double>>>g;
 
 double dfs(string src, string dis, unordered_set<string>vis){
     if(g.find(src) == g.end() || g.find(dis) == g.end()){
          return -1.0;
     }
     if(src == dis){
        return 1.0;
     }
    //   a -- > b = 2.0
     double ans = 1.0;
     vis.insert(src);
     for(auto v : g[src]){
        string x = v.first;
        double val = v.second;
        if(!vis.count(x)){
            double values = dfs(x, dis, vis);
            if(values != -1){
                 ans = ans * val * values;
                 return ans;
            }
        }

     }
     return -1.0;
 }

 vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int n = equations.size();
        for(int i = 0; i < n; i++){
             string a = equations[i][0];
             string b = equations[i][1];
             double x = values[i];
             g[a].push_back({b, x});
             g[b].push_back({a, 1 / x});
        }
        vector<double>ans;
        
        for(auto q : queries){
            unordered_set<string>vis;
            string src = q[0];
            string dis = q[1];
            ans.push_back(dfs(src,dis,vis));
        }
        return ans;
 }
int32_t main(){
  vector<vector<string>> equations = {{"a", "b"}, {"b", "c"}};
  vector<double> values = {2.0, 3.0};
  vector<vector<string>> queries = {{"a", "c"}, {"b", "a"}, {"a", "e"}, {"a", "a"}, {"x", "x"}};

  vector<double>ans = calcEquation(equations,values,queries);
  for(auto i : ans){
    cout << i << " ";
  }

}

//  a--> b

//  b--> c

// d --> e