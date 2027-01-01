
#include<bits/stdc++.h>
using namespace std;
int n;

pair<int,int>Determine(int i){
     int row = n - 1 - (i - 1) / n;

     int reverse = (i - 1) / n;
     int col = (i - 1) % n;
     if(reverse % 2 == 1){
         col = n - 1 - col;
     }
     return {row, col};
}

int snakesAndLadders(vector<vector<int>>& board) {
    n = board.size();
    vector<int>dis(n * n + 5, INT_MAX);
    dis[1] = 0;
    queue<int>q;
    q.push(1);
    while(!q.empty()){
        int x = q.front();
        q.pop();
        for(int i = 1; i <= 6; i++){
            int next_x = min(i + x, n * n);
            auto d = Determine(next_x);
            int row = d.first;
            int col = d.second;
            if(board[row][col] != -1){
                next_x = board[row][col];
            }
            if(dis[next_x] > dis[x] + 1){
                dis[next_x] = dis[x] + 1;
                q.push(next_x);
            }
        }
    }
    if(dis[n * n] == INT_MAX){
        return -1;
    }
    return dis[n * n];
}
int32_t main(){
   
vector<vector<int>> board = {
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, 35, -1, -1, 13, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, 15, -1, -1, -1, -1}
};
 cout << snakesAndLadders(board) << "\n";
}