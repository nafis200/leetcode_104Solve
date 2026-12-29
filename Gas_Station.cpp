
#include<bits/stdc++.h>
using namespace std;
int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int n = gas.size();
    bool ok = true;
    int ans = -1;
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += (gas[i] - cost[i]);
    }
    if(sum < 0){
        return -1;
    }
    sum = 0;
    ok = true;
    for(int i = 0; i < n; i++){
        sum += gas[i] - cost[i];
        if(sum >= 0){
            if(ok){
                ans = i;
                ok = false;
            }
        }
        else{
            sum = 0;
            ok = true;
        }
    }
    return ans;
}
int32_t main(){
    vector<int>gas = {1, 2, 3, 4, 5};
    vector<int>cost = {3,4,5,1,2};
    cout << canCompleteCircuit(gas, cost) << "\n";
}