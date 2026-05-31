#include<bits/stdc++.h>
using namespace std;

int Memo(int n,int m,string &s, string &t){
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));

    int res = 0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s[i-1]==t[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
                res = max(res,dp[i][j]);
            }
            else{
                dp[i][j] = 0;
            }
        }
    }
    return dp[n][m];
}

int solve(int n,int m, string &s, string &t){
    if(m==0 || n==0 || s[n-1]!=t[m-1]){
        return 0;
    }
    return 1 + solve(n-1,m-1,s,t);
}
int LongestCoomonSubstring(string s, string t){
    int n = s.length();
    int m = t.length();

    // int res=0;
    // for (int i = 1; i <= n; i++) {
    //     for (int j = 1; j <= m; j++) {
    //         res = max(res, solve(i, j,s,t));
    //     }
    // }
    // return res;
    return Memo(n,m,s,t);
}
int main()
{
    string s,t;
    cin>>s>>t;
    cout<<LongestCoomonSubstring(s,t);
    return 0;
}