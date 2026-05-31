#include<bits/stdc++.h>
using namespace std;
int solve(int index,vector<int>&nums,int target){
    if(index==0){
        if(target%nums[0]==0){
            return target/nums[0];
        }
        else{
            return 1e9;
        }
    }
    int notTake = 0 + solve(index-1,nums,target);
    int take = INT_MAX;
    if(nums[index]<=target){
        take = 1 + solve(index,nums,target - nums[index]);
    }
    return min(notTake,take);
}

//TOP DOWN APPROACH MEMO

int solveMemo(int index,vector<int>&nums,int target,vector<vector<int>>&dp){
    if(index==0){
        if(target%nums[0]==0){
            return target/nums[0];
        }
        else{
            return 1e9;
        }
    }
    if(dp[index][target]!=-1){
        return dp[index][target];
    }
    int notTake = 0 + solveMemo(index-1,nums,target,dp);
    int take = 1e9;
    if(nums[index]<=target){
        take = 1 + solveMemo(index,nums,target - nums[index],dp);
    }
    return dp[index][target] = min(notTake,take);
}


//BOOTOM UP

int solveTabu(vector<int>&nums,int target){
    int n = nums.size();
    vector<vector<int>>dp(n,vector<int>(target+1,0));

    for(int i=0;i<=target;i++){
        if(i%nums[0]==0){
            dp[0][i] = i/nums[0];
        }
        else{
            dp[0][i] = 1e9;
        }
    }
    for(int i=1;i<n;i++){
        for(int j=0;j<=target;j++){
            int notTake = 0 + dp[i-1][j];
            int take = 1e9;
            if(nums[i]<=j){
                take = 1 + dp[i][j-nums[i]];
            }
            dp[i][j] = min(notTake,take);
        }
    }
    return dp[n-1][target];
}


int minCoins(vector<int>&nums,int target){
    int n = nums.size();
    // return solve(n-1,nums,target);
    vector<vector<int>>dp(n,vector<int>(target+1,-1));

    // Call the utility function to calculate the answer
    // int ans =  solveMemo(n-1,nums,target,dp);

    int ans = solveTabu(nums,target);
    
    // If 'ans' is still very large, it means it's not possible to form the target sum
    if(ans >= 1e9)
        return -1;
    return ans; // Return the minimum number of elements needed
    
}
int main()
{
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int target;
    cin>>target;
    cout<<minCoins(nums,target)<<endl;
    return 0;
}