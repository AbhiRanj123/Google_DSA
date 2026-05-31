#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:

    vector<int>LISPrinting(vector<int>&nums,int n){
         vector<int>dp(n,1);
         vector<int>hash(n,1);

        for(int index=0;index<=n-1;index++){
            hash[index]=index;
            for(int prev_index = 0;prev_index<=index-1;prev_index++){
                if(nums[prev_index]<nums[index] && 1 + dp[prev_index] > dp[index]){
                    dp[index] = 1+dp[prev_index];
                    hash[index] = prev_index;
                }
            }
        }

        int ans = -1;
        int lastindex = -1;

        for(int i=0;i<=n-1;i++){
            if(dp[i]>ans){
                ans = dp[i];
                lastindex = i;
            }
        }
        vector<int>LIS;
        LIS.push_back(nums[lastindex]);

        while(hash[lastindex]!=lastindex){
            lastindex = hash[lastindex];
            LIS.push_back(nums[lastindex]);
        }

        reverse(LIS.begin(),LIS.end());
        return LIS;


    }
    int Tabulation_Algorithm(vector<int>&nums,int n){
        vector<int>dp(n,1);

        for(int index=0;index<=n-1;index++){
            for(int prev_index = 0;prev_index<=index-1;prev_index++){
                if(nums[index]>nums[prev_index])
                dp[index] = max(dp[index],1+dp[prev_index]);
            }
        }
         int ans = -1;
    
        for(int i=0; i<=n-1; i++){
            ans = max(ans, dp[i]);
        }

       
        return ans;
    }
    int Tabulation(vector<int>&nums,int n){
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));

        for(int index=n-1;index>=0;index--){
            for(int prev_index = index-1;prev_index>=-1;prev_index--){
                int notTake = 0 + dp[index+1][prev_index+1];

                int take = 0;

                if(prev_index==-1 || nums[index]>nums[prev_index]){
                    take = 1 + dp[index+1][index+1];
                }
                dp[index][prev_index+1] = max(take,notTake);

            }
        }
        return dp[0][0];
    }
    int Space(vector<int>&nums,int n){
        vector<int>curr(n+1,0);
        vector<int>next(n+1,0);

        for(int index=n-1;index>=0;index--){
            for(int prev_index = index-1;prev_index>=-1;prev_index--){
                int notTake = 0 + next[prev_index+1];

                int take = 0;

                if(prev_index==-1 || nums[index]>nums[prev_index]){
                    take = 1 + next[index+1];
                }
                curr[prev_index+1] = max(take,notTake);
            }
            next=curr;
        }
        return curr[0];
    }
    int topDown(vector<int>&nums,int n,int index,int prev_index,vector<vector<int>>&dp){
        if(index==n){
            return 0;
            //array is traversed fully
        }

        if(dp[index][prev_index+1]!=-1){
            return dp[index][prev_index+1];
        }
        int notTake = 0 + solve(nums,n,index+1,prev_index);
        int take=0;

        if(prev_index==-1 || nums[index]>nums[prev_index]){
            take = 1 + solve(nums,n,index+1,index);
        }
        return dp[index][prev_index+1]=(take,notTake);
    }
    int solve(vector<int>&nums,int n,int index,int prev_index){
        if(index==n){
            return 0;
            //array is traversed fully
        }

        int notTake = 0 + solve(nums,n,index+1,prev_index);
        int take=0;

        if(prev_index==-1 || nums[index]>nums[prev_index]){
            take = 1 + solve(nums,n,index+1,index);
        }
        return max(take,notTake);
    }
    int lengthOfLIS(vector<int>&nums){
        int n = nums.size();
        // vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        // return topDown(nums,n,0,-1,dp);
        // return solve(nums,n,0,-1);
        // return Tabulation(nums,n);
        // return Space(nums,n);
        return Tabulation_Algorithm(nums,n);
    }
};
int main()
{
    Solution ob;
    vector<int>nums = {10,9,2,5,3,7,101,18};
    cout<<ob.lengthOfLIS(nums)<<endl;
    vector<int>ans = ob.LISPrinting(nums,nums.size());
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
    return 0;
}