
#include<bits/stdc++.h>
using namespace std;

vector<int>dx = {-1, 0, 1, 0};
vector<int>dy = {0, -1, 0, 1};
int n, m;
bool isValid(vector<vector<int>>& image, int i, int j, int color){
   if(i >= 0 && i < n && j >= 0 && j < m && image[i][j] == color){
    return true;
   }
   return false;
}

void DFS(vector<vector<int>>& image, int sr, int sc, int col, int src){
       image[sr][sc] = -1;
       for(int k = 0; k < 4; k++){
          int next_i = sr + dx[k];
          int next_j = sc + dy[k];
          if(isValid(image, next_i, next_j, src)){
              DFS(image, next_i, next_j, col, src);
          }
       }
}

vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
     int src = image[sr][sc];  
     n = image.size();
     m = image[0].size();  
     DFS(image,sr,sc,color,src);   
     for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(image[i][j] == -1){
                image[i][j] = color;
            }
        }
     }
     return image;
}
int32_t main(){
vector<vector<int>> image = {{1, 1, 1}, {1, 1, 0}, {1, 0, 1}};
int sr = 1;
int sc = 1;
int color = 2;

vector<vector<int>>ans = floodFill(image, sr, sc, color);

for(auto v : ans){
    for(auto i : v){
         cout << i << " ";
    }
    cout << "\n";
}

}