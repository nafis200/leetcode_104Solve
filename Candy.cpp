
#include<bits/stdc++.h>
using namespace std;
int candy(vector<int>& ratings) {
    int n = ratings.size();
    vector<int>candies(n, 1);
    for(int i = 1; i < n; i++){
        if(ratings[i] > ratings[i - 1]){
            candies[i] = candies[i - 1] + 1;
        }
    }

    for(int i = n - 2; i >= 0; i--){
        if(ratings[i] > ratings[i + 1]){
            candies[i] = max(candies[i],candies[i + 1] + 1);
        }
    }
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += candies[i];
    }
    return sum;
}
//  1 2 3 4 5 4 3 2 1 0

int32_t main(){
    vector<int>ratings = {1,2,3,4,5,4,3,2,1,0};
    cout << candy(ratings) << "\n";
}