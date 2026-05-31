// #include<iostream>
// #include<vector>
// #include<unordered_map>
// #include<string>
// #include<algorithm>
// using namespace std;
// vector<int>sortedProductID(vector<vector<int>>&tag,int k){
//     vector<int>answer;
//     unordered_map<int,int>mp;
    // for(int i=0;i<tag.size();i++){
    //     for(int j=0;j<tag[0].size();j++){
    //         mp[tag[i][j]]++;
    //     }
    // }
//     for(auto it:mp){
//         if(it.second>=k){
//             answer.push_back(it.first);
//         }
//     }
//     sort(answer.begin(),answer.end());
//     return answer;
// }
// int main()
// {
//     int tag_row;
//     int tag_col;
//     cin>>tag_row;
//     cin>>tag_col;

//     vector<vector<int>>tag;
//     for(int i=0;i<tag_row;i++){
//         vector<int>temp;
//         for(int j=0;j<tag_col;j++){
//             int x;
//             cin>>x;
//             temp.push_back(x);
//         }
//         tag.push_back(temp);
//     }
//     int k;
//     cin>>k;
//     vector<int>ans = sortedProductID(tag,k);
//     for(int i=0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//     }cout<<endl;

//     return 0;
// }


#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include<algorithm>
using namespace std;

vector<int> sortedProductID(const vector<vector<int>>& tag, int K) {
    unordered_map<int, int> productCount; // Map to store the frequency of each product
    
    // Step 1: Count occurrences of each unique product across all customers
    for (const auto& customer : tag) {
        set<int> uniqueProducts(customer.begin(), customer.end()); // Ensuring unique products per customer
        for (const auto& product : uniqueProducts) {
            productCount[product]++;
        }
    }

    // Step 2: Find products purchased by at least K customers
    vector<int> result;
    for (const auto& entry : productCount) {
        if (entry.second >= K) {
            result.push_back(entry.first);
        }
    }

    // Step 3: Sort the result lexicographically
    sort(result.begin(), result.end());
    
    return result;
}

int main()
{
    int tag_row;
    int tag_col;
    cin>>tag_row;
    cin>>tag_col;

    vector<vector<int>>tag;
    for(int i=0;i<tag_row;i++){
        vector<int>temp;
        for(int j=0;j<tag_col;j++){
            int x;
            cin>>x;
            temp.push_back(x);
        }
        tag.push_back(temp);
    }
    int k;
    cin>>k;
    vector<int>ans = sortedProductID(tag,k);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;

    return 0;
}
