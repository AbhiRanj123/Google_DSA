#include<bits/stdc++.h>
using namespace std;

class Solution
{
  public:
    // bool charCount(vector<int>&freq,int k){
    //     int cnt = 0;
    //     for(int num : freq){
    //         if(num!=0){
    //             cnt++;
    //         }
    //     }
    //     return cnt == k;
    // }
    // long long int substrCount (string s, int k) {
    // 	//code here.
    // 	long long cnt = 0; 
    // 	for(int i=0;i<s.length();i++){
    // 	    vector<int>freq(26,0);
    // 	    for(int j=i;j<s.length();j++){
    // 	        freq[s[j]-'a']++;
    // 	        if(charCount(freq,k))cnt++;
    // 	    }
    // 	}
    // 	return cnt;
    // }
    long long substrCount(string s,int k){
        int n = s.length();
        int i = 0,j = 0;
        unordered_map<char,int>mp;
        long long cnt = 0;
        while(j<n){
            mp[s[j]]++;
            if(mp.size() > k){
                while(mp.size()>k){
                    mp[s[i]]--;
                    if(mp[s[i]]==0){
                        mp.erase(s[i]);
                    }
                    i++;
                }
            }
            cnt = cnt + (j-i+1);
            j++;
        }
        return cnt;
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        int k;
        cin >> s >> k;
        Solution ob;
        cout << ob.substrCount (s, k) << endl;
    }
    return 0;
}  // } Driver Code Ends