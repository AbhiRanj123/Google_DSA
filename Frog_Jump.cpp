#include<bits/stdc++.h>
using namespace std;
int Frog_Recur_tab_Top_Down(vector<int>&heights,int index){
    vector<int>dp(index+1,INT_MAX);
    dp[0]=0;
    for(int i=1;i<index;i++){
        int right = INT_MAX;
        int left = dp[i-1]+abs(heights[i]-heights[i-1]);
        if(i>1){
            right = dp[i-2]+abs(heights[i]-heights[i-2]);
        }
        dp[i] = min(left,right);
    }
    return dp[index-1];
}
int Frog_Recur_Memo_Bootom_Up(vector<int>&heights,int index,vector<int>&dp){
    if(index==0)return 0;

    if(dp[index]!=-1){
        return dp[index];
    }
    int left = Frog_Recur_Memo_Bootom_Up(heights,index-1,dp)+abs(heights[index]-heights[index-1]);
    int right = INT_MAX;
    if(index>1){
        right = Frog_Recur_Memo_Bootom_Up(heights,index-2,dp)+abs(heights[index]-heights[index-2]);
    }
    return dp[index]=min(left,right);
}
int Frog_Recur(vector<int>&heights,int index){
    if(index==0)return 0;

    int left = Frog_Recur(heights,index-1)+abs(heights[index]-heights[index-1]);
    int right = INT_MAX;
    if(index>1){
        right = Frog_Recur(heights,index-2)+abs(heights[index]-heights[index-2]);
    }
    return min(left,right);
}
int main()
{
    int n;
    cin>>n;
    vector<int>heights(n);
    for(int i=0;i<n;i++){
        cin>>heights[i];
    }
    int ans = Frog_Recur(heights,n-1);
    cout<<ans<<endl;
    vector<int>dp(n+1,-1);
    int ans1 = Frog_Recur_Memo_Bootom_Up(heights,n-1,dp);
    cout<<ans1<<endl;
    int ans2 = Frog_Recur_tab_Top_Down(heights,n);
    cout<<ans2<<endl;
    return 0;
}