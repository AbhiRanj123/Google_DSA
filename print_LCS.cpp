#include<bits/stdc++.h>
using namespace std;
void Tab_Print(string &s1, string &s2,int n,int m){
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }
            else{
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    int len = dp[n][m];
    string ans = "";
    for(int i=0;i<len;i++){
        ans.push_back('$');
    }
    
    int index = len-1;
    int i = n,j = m;

    while(i>0&&j>0){
        if(s1[i-1]==s2[j-1]){
            ans[index] = s1[i-1];
            i--;
            j--;
            index--;
        }
        else if(dp[i-1][j]>dp[i][j-1]){
            i--;
        }
        else{
            j--;
        }
    }
    cout<<ans;
}

int Tab(string &s1, string &s2,int n,int m){
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }
            else{
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    return dp[n][m];
}

int Memo(string &s1, string &s2,int n,int m,vector<vector<int>>&dp){
    if(n==0||m==0)return 0;
    if(dp[n][m]!=-1)return dp[n][m];
    if(s1[n-1]==s2[m-1]){
        return dp[n][m] = 1+ Memo(s1,s2,n-1,m-1,dp);
    }
    return dp[n][m] = max(Memo(s1,s2,n-1,m,dp),Memo(s1,s2,n,m-1,dp));
}

int solve(string &s1,string &s2,int n,int m){
    if(n==0||m==0)return 0;

    if(s1[n-1]==s2[m-1]){
        return 1+ solve(s1,s2,n-1,m-1);
    }
    return max(solve(s1,s2,n-1,m),solve(s1,s2,n,m-1));
}

int main()
{
    string s1,s2;
    cin>>s1>>s2;
    int n = s1.length();
    int m = s2.length();
    int ans = solve(s1,s2,n,m);
    cout<<ans<<endl;
    vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
    int ans1 = Memo(s1,s2,n,m,dp);
    cout<<ans1<<endl;
    int ans2 = Tab(s1,s2,n,m);
    cout<<ans2<<endl;
    Tab_Print(s1,s2,n,m);
    return 0;
}