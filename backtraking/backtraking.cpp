  // permutation of string(all possible string with the given string which is non reperating)
#include <bits/stdc++.h>
using namespace std;

void permute(string ip, string op, vector<string>& store) {
    if (ip.empty()) {
        store.push_back(op);
        return;
    }

    unordered_set<char> used;
    for (int i = 0; i < ip.size(); ++i) {
        if (used.find(ip[i]) != used.end()) continue; // Skip duplicates
  // continue means if statement is true then move to the next i doesn't need to go downside for this value of i
        used.insert(ip[i]); // Mark as used

        string newip = ip.substr(0, i) + ip.substr(i + 1);
        string newop = op + ip[i];

        permute(newip, newop, store);
    }
}

int main() {
    string s;
    cin >> s;

    vector<string> store;
    permute(s, "", store);

    // Sort and print the permutations
    sort(store.begin(), store.end());
    for (auto& str : store) {
        cout << str << endl;
    }

    return 0;
}
