
#include<bits/stdc++.h>
using namespace std;

vector<int>dx = {-1, 0, 1, 0};
vector<int>dy = {0, -1, 0, 1};
int n, m;
bool isValid(vector<vector<int>>& grid, int i, int j){
   if(i >= 0 && i < n && j >= 0 && j < m && grid[i][j] == 1){
    return true;
   }
   return false;
}

int orangesRotting(vector<vector<int>>& grid) {
    n = grid.size();
    m = grid[0].size();
    queue<pair<int,int>>q;
    int time = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 2){
                 q.push({i, j});
            }
        }
    }

    while(!q.empty()){
        bool ok = true;
        int sz = q.size();
        while(sz--){
            auto x = q.front();
            q.pop();
            int i = x.first;
            int j = x.second;
            for(int k = 0; k < 4; k++){
                int next_i = i + dx[k];
                int next_j = j + dy[k];
                if(isValid(grid, next_i, next_j)){
                     grid[next_i][next_j] = 2;
                     q.push({next_i, next_j});
                     if(ok){
                        time++;
                        ok = false;
                     }
                }
            }
        }
    }
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 1){
                return -1;
            }
        }
    }

    return time;
}
int32_t main(){

}