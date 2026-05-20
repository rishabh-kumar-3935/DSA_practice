#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        vector<int> one, zero;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                one.push_back(i + 1);   // 1-based index
            } else {
                zero.push_back(i + 1);  // 1-based index
            }
        }

        if (one.size() % 2 == 0) {
            cout << one.size() << '\n';
            for (int idx : one) {
                cout << idx << " ";
            }
            cout << '\n';
        } 
        else if (zero.size() % 2 == 1) {
            cout << zero.size() << '\n';
            for (int idx : zero) {
                cout << idx << " ";
            }
            cout << '\n';
        } 
        else {
            cout << -1 << '\n';
        }
    }

    return 0;
}