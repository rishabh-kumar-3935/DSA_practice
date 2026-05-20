#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<string> ans;
    int n = s.size();

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            ans.push_back(s.substr(i, j - i + 1));
        }
    }

    // Print all substrings
    for (auto &str : ans) {
        cout << str << endl;
    }

    return 0;
}