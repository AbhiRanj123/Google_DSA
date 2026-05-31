// #include<bits/stdc++.h>
// using namespace std;
// void recur_subset(vector<int>&arr,vector<int>&subset,vector<vector<int>>&res,int index){
//     res.push_back(subset);
//     for(int i=index;i<arr.size();i++){
//         subset.push_back(arr[i]);
//         recur_subset(arr,subset,res,i+1);
//         subset.pop_back();
//     }
// }
// vector<vector<int>>formSubset(vector<int>&arr){
//     vector<int>subset;
//     vector<vector<int>>res;
//     recur_subset(arr,subset,res,0);
//     return res;
// }
// int main()
// {
//     int n;
//     cin>>n;
//     vector<int>arr(n);
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     vector<vector<int>>output = formSubset(arr);
//     for(int i=0;i<output.size();i++){
//         for(int j=0;j<output[i].size();j++){
//             cout<<output[i][j]<<" ";
//         }cout<<endl;
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int totalSubset = 0;

// index -> ith index of input array
// subset: array to store the subset
void printSubset(vector<int> input, vector<int> output, int index) {
    // if all elements have been traversed
    if (index >= input.size()) {
        // print the output array
        for (auto i : output) {
            cout << i << " ";
        }
        cout << endl;
        totalSubset++;
        return;
    }
    // do not include the current element
    printSubset(input, output, index + 1);
    // include the current element
    output.push_back(input[index]);
    printSubset(input, output, index + 1);
}

int main() {
    cout << "Enter size" << endl;
    int size;
    cin >> size;
    vector<int> vec(size);
    vector<int> subset; // to store subset, 2^n
    cout << "Enter elements: " << endl;
    for (int i = 0; i < size; i++) {
        cin >> vec[i];
    }
    cout << "Power Set is as follows:" << endl;
    printSubset(vec, subset, 0);
    cout << "Total Number of Subsets is " << totalSubset << endl;
    // should be 2^n
}
