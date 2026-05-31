#include<bits/stdc++.h>
using namespace std;
bool f_Tab(vector<int>&nums,int target){
    int n=nums.size();
    vector<vector<int>>dp(n,vector<int>(target+1,0));
    for(int i=0;i<n;i++){
        dp[i][0]=1;
    }
    for(int i=1;i<=target;i++){
        dp[0][i] = (nums[0]==i);
    }

    for(int i=1;i<n;i++){
        for(int j=1;j<=target;j++){
            bool notTake = dp[i-1][j];
            bool take = false;
            if(nums[i]<=j){
                take = dp[i-1][j-nums[i]];
            }
            dp[i][j]=notTake|take;
        }
    }
    return dp[n-1][target];
}
bool f_Memo(vector<int>&nums,int index,int target, vector<vector<int>>&dp){
    if(target==0){
        return true;
    }
    if(index==0){
        return (nums[0]==target);
    }

    if(dp[index][target]!=-1)return dp[index][target];

    bool notTake = f_Memo(nums,index-1,target,dp);
    bool take = false;

    if(nums[index]<=target){
        take = f_Memo(nums,index-1,target-nums[index],dp);
    }
    return dp[index][target] = notTake || take;
}
bool f(vector<int>&nums,int index,int target){
    if(target==0){
        return true;
    }
    if(index==0){
        return (nums[0]==target);
    }

    bool notTake = f(nums,index-1,target);
    bool take = false;

    if(nums[index]<=target){
        take = f(nums,index-1,target-nums[index]);
    }
    return notTake || take;
}
bool subsetSumToK(vector<int>&nums,int target){
    int n = nums.size();
    // return f(nums,n-1,target);
    // vector<vector<int>>dp(n,vector<int>(target+1,-1));
    // return f_Memo(nums,n-1,target,dp);
    return f_Tab(nums,target);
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
    cout<<subsetSumToK(nums,target)<<endl;
    return 0;
}