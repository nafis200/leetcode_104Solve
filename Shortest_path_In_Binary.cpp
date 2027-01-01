
#include<bits/stdc++.h>
using namespace std;
vector<int> dx = {-1, -1, -1,  0, 0,  1, 1, 1};
vector<int> dy = {-1,  0,  1, -1, 1, -1, 0, 1};
int n, m;
bool isValid(vector<vector<int>>& image, int i, int j){
   if(i >= 0 && i < n && j >= 0 && j < m && image[i][j] == 0){
    return true;
   }
   return false;
}

int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
   n = grid.size();
   m = grid[0].size();
   vector<vector<int>>dis(n, vector<int>(m, INT_MAX));
   queue<pair<int,int>>q;
   if(grid[0][0] == 1 || grid[n - 1][m - 1] == 1){
      return -1;
   }       
   q.push({0, 0});
   dis[0][0] = 1;
   while(!q.empty()){
      auto x = q.front();
      q.pop();
      int i = x.first;
      int j = x.second;
      for(int k = 0; k < 8; k++){
         int next_i = i + dx[k];
         int next_j = j + dy[k];
         if(isValid(grid, next_i, next_j)){
            if(dis[next_i][next_j] > dis[i][j] + 1){
                dis[next_i][next_j] = dis[i][j] + 1;
                q.push({next_i, next_j});
            }
         }
      }
   }
   if(grid[n - 1][m - 1] == INT_MAX){
     return -1;
   }
   return dis[n - 1][m - 1];
}
int32_t main(){
    vector<vector<int>> grid = {
    {0, 0, 0},
    {1, 1, 0},
    {1, 1, 0}
};

cout << shortestPathBinaryMatrix(grid) << "\n";

}