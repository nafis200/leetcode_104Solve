
#include<bits/stdc++.h>
using namespace std;
vector<int>dx = {-1, 0, 1, 0};
vector<int>dy = {0, -1, 0, 1};
int n, m;
bool isValid(int i, int j){
   if(i >= 0 && i < n && j >= 0 && j < m){
    return true;
   }
   return false;
}

int swimInWater(vector<vector<int>>& grid) {
    n = grid.size();
    m = grid[0].size();
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
    pq.push({grid[0][0],{0, 0}});
    int ans = INT_MIN;
    while(!pq.empty()){
        auto x = pq.top();
        pq.pop();
        int cost = x.first;
        ans = max(ans, cost);
        int i = x.second.first;
        int j = x.second.second;
        grid[i][j] = INT_MAX;
        if(i == n - 1 && j == m - 1){
            return ans;
        }
        for(int k = 0; k < 4; k++){
            int next_i = i + dx[k];
            int next_j = j + dy[k];
            if(isValid(next_i, next_j) && grid[next_i][next_j] != INT_MAX){
                pq.push({grid[next_i][next_j],{next_i, next_j}});
                grid[next_i][next_j] = INT_MAX;
            }
        }

    }
    return ans;
}

int32_t main(){
    vector<vector<int>> grid = {
    {0, 1, 2, 3, 4},
    {24, 23, 22, 21, 5},
    {12, 13, 14, 15, 16},
    {11, 17, 18, 19, 20},
    {10, 9, 8, 7, 6}
};

 cout << swimInWater(grid) << "\n";

}