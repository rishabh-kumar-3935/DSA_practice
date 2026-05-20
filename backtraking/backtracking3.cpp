#include <bits/stdc++.h>  // this is code for the finding the "N digit number with digit in increasing number"
using namespace std;

void solve(int n, vector<int>& v) {
    if (n == 0) {
        // Print the number made from vector v
        for (int digit : v) {
            cout << digit;
        }
        cout << endl;
        return;
    }

    for (int i = 0; i < 10; i++) {
        // Only add digit if it's greater than the last one added (strictly increasing)
        if (v.empty() || i > v.back()) {
            v.push_back(i);
            solve(n - 1, v);
            v.pop_back(); // backtrack
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> v;
    solve(n, v);

    return 0;
}
