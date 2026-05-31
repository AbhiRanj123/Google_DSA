#include<bits/stdc++.h>
using namespace std;
int Space(int n){
    int prev1=0;
    int prev2=1;
    int prev3=2;

    if(n==0)return prev1;
    else if(n==1)return prev2;
    else if(n==2)return prev3;
    int curr;
    for(int i=3;i<=n;i++){
        curr = prev3+prev2;
        prev1=prev2;
        prev2=prev3;
        prev3=curr;
    }
    return curr;
}
int Tab(int n){
    vector<int>dp(n+1,-1);
    dp[0]=0;
    dp[1]=1;
    dp[2]=2;

    if(n<=2)return dp[n];

    for(int i=3;i<=n;i++){
        dp[i] = dp[i-1]+dp[i-2];
    }
    return dp[n];
}
int Memo(int n,vector<int>&dp){
    if(n<=2)return n;
    if(dp[n]!=-1)return dp[n];
    return dp[n] = Memo(n-1,dp)+Memo(n-2,dp);
}
int recur(int n){
    if(n<=2)return n;
    return recur(n-1)+recur(n-2);
}
int main()
{
    int n;
    cin>>n;
    int ans = recur(n);
    vector<int>dp(n+1,-1);
    int ans1 = Memo(n,dp);
    int ans2 = Tab(n);
    int ans3 = Space(n);
    cout<<ans<<endl;
    cout<<ans1<<endl;
    cout<<ans2<<endl;
    cout<<ans3<<endl;
    return 0;
}