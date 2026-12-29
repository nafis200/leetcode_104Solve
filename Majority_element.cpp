
// 3,2,3 2 2

// 2 3 3
// +1 0 +1

//  3 2 3

#include<bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>& nums) {
    int n = nums.size();
    int positive = 0;
    int num = nums[0];
    int ans = nums[0];
    for(int i = 0; i < n; i++){
         if(positive == 0){
               ans = nums[i];
               num = nums[i];
         }
         if(nums[i] == num){
             positive++;
         }
         else{
            positive--;
         }
    }
    return ans;
}

//  1 0 
//  3 2 3

int32_t main(){
    vector<int>nums = {3, 2, 3};
    cout << majorityElement(nums) << "\n";
}