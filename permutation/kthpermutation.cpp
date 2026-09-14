#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int k;
    cout << "Enter k: ";
    cin >> k;

    k--; // convert to 0-based

    int fact = 1;
    for (int i = 1; i < n; i++) {
        fact *= i;
    }

    string ans = "";

    while (!v.empty()) {
        int index = k / fact;

        ans += to_string(v[index]);

        v.erase(v.begin() + index);

        if (v.empty()) break;

        k %= fact;
        fact /= v.size();
    }

    cout << ans << endl;
}