#include<bits/stdc++.h>
using namespace std;
class Solution {
public:


    bool space(string &s, string &p){
        vector<int>prev(p.length()+1,0);
        vector<int>curr(p.length()+1,0);

        prev[0] = true;

        for(int j=1;j<=p.length();j++){
            bool flag = true;
            for(int k =1;k<=j;k++){
                if(p[k-1]!='*'){
                    flag = false;
                    break;
                }
            }
            prev[j] = flag;
        }

        for(int i=1;i<=s.length();i++){
            for(int j=1;j<=p.length();j++){

                //if match cas
                //either string matches
                //or '?' will occur
                if(s[i-1]==p[j-1] || p[j-1]=='?'){
                    curr[j] = prev[j-1];
                }

                //here we encounter '*'
                //two possible cases either 
                //make empty and decrease the index
                //or make it comparable with one additon of character
                else if(p[j-1]=='*'){
                    curr[j] = (prev[j] || curr[j-1]);
                }

                //if anytime not matches 
                else{
                    curr[j] = false;
                }
            }
            prev = curr;
        }
        return prev[p.length()];
    }

    //Tabulation

    bool solve_tab(string &s, string &p){
        vector<vector<int>>dp(s.length()+1,vector<int>(p.length()+1,0));

        dp[0][0] = true;

        for(int j=1;j<p.length();j++){
            bool flag = true;
            for(int k =1;k<=j;k++){
                if(p[k-1]!='*'){
                    flag = false;
                    break;
                }
            }
            dp[0][j] = flag;
        }

        for(int i=1;i<=s.length();i++){
            for(int j=1;j<=p.length();j++){

                //if match cas
                //either string matches
                //or '?' will occur
                if(s[i-1]==p[j-1] || p[j-1]=='?'){
                    dp[i][j] = dp[i-1][j-1];
                }

                //here we encounter '*'
                //two possible cases either 
                //make empty and decrease the index
                //or make it comparable with one additon of character
                else if(p[j-1]=='*'){
                    dp[i][j] = (dp[i-1][j] || dp[i][j-1]);
                }

                //if anytime not matches 
                else{
                    dp[i][j] = false;
                }
            }
        }
        return dp[s.length()][p.length()];
    }



    //One based indexing
    bool solve_Top_Down_Memo_1B(string &s, string &p, int i,int j, vector<vector<int>>&dp){
        //both strings gets exhausted
        if(i == 0 && j == 0)return true;

        //if s gets exhausted
        //then we have to check whether the remaining 
        //part in p in * or not
        if(i == 0 && j > 0){
            for(int k = 1; k <= j; k++){
                if(p[k-1] != '*'){
                    return false;
                }
            }
            return true;
        }

        //if p gets exhausted
        //and s remains same
        //means invalid pattern
        if(i > 0 && j == 0){
            return false;
        }

        //check for dp[i][j]
        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        //if match cas
        //either string matches
        //or '?' will occur
        if(s[i-1]==p[j-1]||p[j-1]=='?'){
            return dp[i][j] = solve_Top_Down_Memo_1B(s,p,i-1,j-1,dp);
        }

        //here we encounter '*'
        //two possible cases either 
        //make empty and decrease the index
        //or make it comparable with one additon of character
        else if(p[j-1]=='*'){
            return dp[i][j] = solve_Top_Down_Memo_1B(s,p,i-1,j,dp) || solve_Top_Down_Memo_1B(s,p,i,j-1,dp);
        }

        //if anytime not matches 
        else{
            return false;
        }
    }


    bool solve_Top_Down_Memo(string &s, string &p, int i,int j, vector<vector<int>>&dp){
        //both strings gets exhausted
        if(i < 0 && j < 0)return true;

        //if s gets exhausted
        //then we have to check whether the remaining 
        //part in p in * or not
        if(i<0 && j>=0){
            for(int k = 0; k <= j; k++){
                if(p[k] != '*'){
                    return false;
                }
            }
            return true;
        }

        //if p gets exhausted
        //and s remains same
        //means invalid pattern
        if(i >= 0 && j < 0){
            return false;
        }

        //check for dp[i][j]
        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        //if match cas
        //either string matches
        //or '?' will occur
        if(s[i]==p[j]||p[j]=='?'){
            return dp[i][j] = solve_Top_Down_Memo(s,p,i-1,j-1,dp);
        }

        //here we encounter '*'
        //two possible cases either 
        //make empty and decrease the index
        //or make it comparable with one additon of character
        else if(p[j]=='*'){
            return dp[i][j] = solve_Top_Down_Memo(s,p,i-1,j,dp) || solve_Top_Down_Memo(s,p,i,j-1,dp);
        }

        //if anytime not matches 
        else{
            return false;
        }
    }
    bool solve(string &s, string &p,int i,int j){
        //both strings gets exhausted
        if(i < 0 && j < 0)return true;

        //if s gets exhausted
        //then we have to check whether the remaining 
        //part in p in * or not
        if(i<0 && j>=0){
            for(int k = 0; k <= j; k++){
                if(p[k] != '*'){
                    return false;
                }
            }
            return true;
        }

        //if p gets exhausted
        //and s remains same
        //means invalid pattern
        if(i >= 0 && j < 0){
            return false;
        }

        //if match cas
        //either string matches
        //or '?' will occur
        if(s[i]==p[j]||p[j]=='?'){
            return solve(s,p,i-1,j-1);
        }

        //here we encounter '*'
        //two possible cases either 
        //make empty and decrease the index
        //or make it comparable with one additon of character
        else if(p[j]=='*'){
            return solve(s,p,i-1,j) || solve(s,p,i,j-1);
        }

        //if anytime not matches 
        else{
            return false;
        }
    }
    bool isMatch(string s, string p) {
        int n = s.length();
        int m = p.length();
        // return solve(s,p,n-1,m-1);

        //dp for zero based indexing
        // vector<vector<int>>dp(n,vector<int>(m,-1));
        // return solve_Top_Down_Memo(s,p,n-1,m-1,dp);

        //dp for one based indexing
        // vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        // return solve_Top_Down_Memo_1B(s,p,n,m,dp);

        //Tabulation
        // return solve_tab(s,p);

        //Space
        return space(s,p);
    }
};
int main()
{
    string s,p;
    cin>>s>>p;
    Solution obj;
    cout<<obj.isMatch(s,p)<<endl;
    return 0;
}