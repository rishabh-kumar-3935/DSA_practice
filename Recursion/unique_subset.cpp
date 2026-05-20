#include <bits/stdc++.h>
using namespace std;

set<string> s;

void solve(string ip, string op) {
    if (ip.length() == 0) {
        s.insert(op);
        return;
    }

    string op1 = op;
    string op2 = op + ip[0];

    ip.erase(ip.begin());

    solve(ip, op1);
    solve(ip, op2);
}

int main() {
    solve("aab", "");

    for (auto x : s) {
        cout << x << endl;
    }

    return 0;
}
