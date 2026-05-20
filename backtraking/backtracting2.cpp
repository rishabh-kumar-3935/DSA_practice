#include <bits/stdc++.h>  // this is code for the finding the greatest number in "k" swap
using namespace std;

void solve(string &s, int k, string &res, int start) {
    if (k == 0) return;

    char max_char = *max_element(s.begin() + start, s.end());

    if (s[start] != max_char) {
        k--; // Only reduce k if we actually make a swap
    }

    for (int i = s.size() - 1; i > start; i--) {
        if (s[i] == max_char) {
            swap(s[start], s[i]);

            if (s.compare(res) > 0) {
                res = s;
            }

            solve(s, k, res, start + 1);

            swap(s[start], s[i]); // backtrack
        }
    }
}

int main() {
    string s;
    cin >> s;
    int k;
    cin >> k;

    string res = s; // Initialize res with the original number
    solve(s, k, res, 0);

    cout << res << endl;
    return 0;
}
