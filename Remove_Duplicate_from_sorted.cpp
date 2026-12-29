

#include<bits/stdc++.h>
using namespace std;
int removeDuplicates(vector<int>& nums) {
    int i = 0;
    for(int j = 1; j < nums.size(); j++){
         if(nums[i] != nums[j]){
             nums[i + 1] = nums[j];
             i++;
         }
    }
    return i + 1;
}
//  0 1 2
int32_t main(){
    vector<int>nums={0,0,1,1,1,2,2,3,3,4};
    
    int k = removeDuplicates(nums);

    for(auto i : nums){
        cout << i << " ";
    }

}