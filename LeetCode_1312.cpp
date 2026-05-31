#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int Tab(string &s,string &t){
        int n = s.length();
        int m = t.length();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    dp[i][j] = 1 + dp[i-1][j-1];
                }
                else{
                    dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        return dp[n][m];
    }
    int Memo(string &s1, string &s2, int n,int m,vector<vector<int>>&dp){
        if(n==0||m==0)return 0;
        if(dp[n][m]!=-1)return dp[n][m];
        if(s1[n-1]==s2[m-1]){
            return dp[n][m] = 1 + Memo(s1,s2,n-1,m-1,dp);
        }
        return dp[n][m] = max(Memo(s1,s2,n-1,m,dp),Memo(s1,s2,n,m-1,dp));
    }
    int solve(string &s,string &t,int n,int m){
        if(n==0||m==0)return 0;
        if(s[n-1]==t[m-1]){
            return 1 + solve(s,t,n-1,m-1);
        }
        return max(solve(s,t,n-1,m),solve(s,t,n,m-1));
    }
    int minInsertions(string s){
        string t = s;
        reverse(t.begin(),t.end());
        int n = s.length();
        // int LPS = solve(s,t,n,n);
        // vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        // int LPS = Memo(s,t,n,n,dp);
        int LPS = Tab(s,t);
        return n-LPS;
    }
};
int main()
{
    string s;
    cin>>s;
    Solution obj;
    cout<<obj.minInsertions(s)<<endl;
    return 0;
}