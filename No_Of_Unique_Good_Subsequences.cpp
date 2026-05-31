#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void solve(int i, int n, string &binary, string &f, vector<string> &ans) {
        if (i == n) {
            ans.push_back(f);
            return;
        }

        // pick
        f.push_back(binary[i]);
        solve(i + 1, n, binary, f, ans);

        // not pick
        f.pop_back();
        solve(i + 1, n, binary, f, ans);
    }

    vector<string> numberOfUniqueGoodSubsequences(string binary) {
        vector<string> ans;
        string f="";
        solve(0, binary.length(), binary, f, ans);
        set<string> s;
        for (const string &subseq : ans) {
            if (!subseq.empty() && ((subseq[0] == '0' && subseq.size() == 1) || subseq[0] != '0')) {
                s.insert(subseq);
            } 
        }
        return vector<string>(s.begin(), s.end());
    }
};

int main() {
    Solution sol;
    string binary = "001";
    vector<string> uniqueGoodSubsequences = sol.numberOfUniqueGoodSubsequences(binary);
    for (const string &subseq : uniqueGoodSubsequences) {
        cout << subseq << " ";
    }
    cout << endl;
    for(int i=0;i<uniqueGoodSubsequences.size();i++){
        cout<<uniqueGoodSubsequences[i][0]<<endl;
    }
    cout<<uniqueGoodSubsequences.size()<<endl;
    return 0;
}