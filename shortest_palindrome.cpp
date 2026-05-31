#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string shortestPalindrome(string s) {
        string rev = s;
        reverse(rev.begin(),rev.end());

        for(int i=0;i<s.length();i++){
            if(s.substr(0,s.length()-i) == rev.substr(i)){
                return rev.substr(0,i) + s;
            }
        }
        
        return rev + s;
    }
};
int main()
{
    Solution ob;
    string s;
    cin>>s;
    cout<<ob.shortestPalindrome(s)<<endl;
    return 0;
}

