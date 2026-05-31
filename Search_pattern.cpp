#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    vector<int>calculate_lps(string &pattern){
        int m = pattern.length();
        vector<int>lps(m,0);
        int length = 0;
        lps[0] = 0;
        int i =1;
        while(i<m){
            if(pattern[i] == pattern[length]){
                length++;
                lps[i] = length;
                i++;
            }
            else{
                if(length!=0){
                    length = lps[length-1];
                }
                else{
                    lps[i]=0;
                    i++;
                }
            }
        }
        return lps;
    }
    vector<string>patternExists(vector<string>strStream,string pattern){
        vector<string>result;
        vector<int>lps = calculate_lps(pattern);

        int siz = strStream.size();
        int itr = 0;
        while(itr<siz){
            string str = strStream[itr];

            int n = str.length();
            int m = pattern.length();
            int i = 0;
            int j = 0;

            while(i<n){
                if(str[i]==pattern[j]){
                    i++;
                    j++;
                }
                if(j==m){
                    result.push_back(str);
                    break;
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
            itr++;
        }
        return result;
    }
};
int main()
{
    Solution ob;
    int n;
    cin>>n;
    vector<string>strStream = {"minecraftgame","intelligent","innercraft","knife","scissor"};
    // for(int i=0;i<n;i++){
    //     cin>>strStream[i];
    // }
    string pattern = "craft";
    cin>>pattern;
    vector<string>result = ob.patternExists(strStream,pattern);
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }cout<<endl;
    return 0;
}