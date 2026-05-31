#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to find the longest common prefix
string longestCommonPrefix(const vector<string>& strs) {
    if (strs.empty()) return ""; // If no names are provided
    
    string prefix = strs[0]; // Start with the first string as the initial prefix

    // Iterate through each name
    for (int i = 1; i < strs.size(); ++i) {
        int j = 0;
        
        // Compare the current prefix with the current name character by character
        while (j < prefix.size() && j < strs[i].size() && tolower(prefix[j]) == tolower(strs[i][j])) {
            j++;
        }
        
        // Reduce the prefix length to the common part
        prefix = prefix.substr(0, j);
        
        // Early exit if there's no common prefix left
        if (prefix.empty()) return "";
    }
    
    return prefix;
}

int main() {
    int size;
    cin >> size;

    // Edge case: if size is 0, return nothing
    if (size == 0) {
        cout << "" << endl;
        return 0;
    }

    vector<string> names(size);

    // Input the names
    for (int i = 0; i < size; ++i) {
        cin >> names[i];
    }

    // Call the function to get the longest common prefix
    string result = longestCommonPrefix(names);

    // Print the result (if empty, it will print nothing)
    cout << result << endl;

    return 0;
}
