#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
int q = 101;

void rabinKarpAlgo(string &pattern, string &text) {
    ll m = pattern.size();
    ll n = text.size();
    ll i, j, hash_p = 0, hash_t = 0, h = 1, d = m + n;
    bool found = false;

    for (i = 0; i < m - 1; i++) {
        h = (h * d) % q;
    }

    // Calculate hash value for pattern and text
    for (i = 0; i < m; i++) {
        hash_p = (pattern[i] + d * hash_p) % q;
        hash_t = (text[i] + d * hash_t) % q;
    }

    // Find the match
    for (i = 0; i <= n - m; i++) {
        // Check the hash values of current windows of text and pattern.
        if (hash_p == hash_t) {
            for (j = 0; j < m; j++) {
                if (text[i + j] != pattern[j]) break;
            }

            // if pattern == text
            if (j == m) {
                cout << i + 1 << " ";
                found = true;
            }
        }

        // Calculate the hash value for next window: adding trailing digit and remove leading digit
        if (i < n - m) {
            hash_t = (d * (hash_t - text[i] * h) + text[i + m]) % q;

            // converting negative value of hash_t to positive.
            if (hash_t < 0) hash_t = (hash_t + q);
        }
    }

    if (!found) {
        cout << "Not Found";
    }
    cout << endl;
}

int main() {
    ll t;
    cin >> t;
    while (t--) {
        string text;
        cin >> text;
        string pattern;
        cin >> pattern;
        rabinKarpAlgo(pattern, text);
    }
    return 0;
}