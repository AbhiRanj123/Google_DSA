#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void solve(int i, vector<int>&nums,vector<int>&f,vector<vector<int>>&ans) {
        if (i == nums.size()) {
            // cout << f << " ";
            ans.push_back(f);
            return;
        }
        //picking 
        f.push_back(nums[i]);
        solve(i + 1,nums,f,ans);
        //poping out while backtracking
        f.pop_back();
        solve(i + 1, nums,f,ans);
    }
    bool solve2(vector<int>&ans,int n){
        for(int i=1;i<n;i++){
            if(ans[i]<ans[i-1]){
                return false;
            }
        }
        return true;
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>f;
        solve(0,nums,f,ans);
        int maxSize = INT_MIN;
        for(int i=0;i<ans.size();i++){
            int n = ans[i].size();
            bool flag = solve2(ans[i],n);
            if(flag){
                maxSize = max(maxSize,n);
            }
        }
        return maxSize;
    }
    void printAllSubseq(vector<int>&nums){
        vector<vector<int>>ans;
        vector<int>f;
        solve(0,nums,f,ans);
        for(int i=0;i<ans.size();i++){
            for(int j=0;j<ans[i].size();j++){
                cout<<ans[i][j]<<" ";
            }cout<<endl;
        }
    }
};
int main() {
    // vector<int> nums = {10,9,2,5,3,7,101,18};
    vector<int> nums = {0,0,1};
    Solution s;
    // cout<<s.lengthOfLIS(nums)<<endl;
    s.printAllSubseq(nums);
}