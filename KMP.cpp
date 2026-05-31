#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:

    vector<int>calculate_lps(string &pattern){
        int m = pattern.length();
        vector<int>lps(m,0);
        int length = 0;
        lps[0] = 0;
        int  i = 1;
        while(i<m){
            if(pattern[i]==pattern[length]){
                length++;
                lps[i] = length;
                i++;
            }
            else{
                if(length!=0){
                    length = lps[length-1];
                }
                else{
                    lps[i] = 0;
                    i++;
                }
            }
        }
        return lps;
    }

    vector<int> searchPattern(string str,string pattern){
        int n = str.length();
        int m = pattern.length();

        vector<int> result;

        vector<int>lps = calculate_lps(pattern);

        int i = 0;
        int j = 0;
        while(i<n){
            if(str[i]==pattern[j]){
                i++;
                j++;
            }
            if(j==m){
                result.push_back(i-j+1);
                j = lps[j-1];
            }
            else if(i<n && str[i]!=pattern[j]){
                if(j!=0){
                    j = lps[j-1];
                }
                else{
                    i++;
                }
            }
        }
        return result;
    }
    bool isPatternFound(string &s, string &pattern){
        int i = 0,j = 0;
        int n = s.length();
        int m = pattern.length();
        // while(i<n && j<m){
        //     if(s[i]==pattern[j]){
        //         i++;
        //         j++;
        //     }
        //     else if(s[i]!=pattern[j]){
        //         j=0;
        //         i = i - j + 1;
        //     }
        // }
        // return j==m;

        for(int i=0;i<=n-m;i++){
            int j;
            for(j=0;j<m;j++){
                if(s[i+j]!=pattern[j]){
                    break;
                }
            }
            if(j==m){
                return true;
            }
        }
        return false;
    }
};
int main()
{
    Solution ob;
    string s,pattern;
    cin>>s>>pattern;
    // cout<<ob.isPatternFound(s,pattern)<<endl;
    vector<int>ans = ob.calculate_lps(pattern);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
    vector<int>result = ob.searchPattern(s,pattern);
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }cout<<endl;
    return 0;
}