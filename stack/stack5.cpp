#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<int> left(n), right(n), width(n), area(n);
    stack<pair<int,int>> st;

    // NSL (Nearest Smaller to Left)
    for (int i = 0; i < n; i++) {
        while (!st.empty() && st.top().first >= a[i]) st.pop();
        if (st.empty()) left[i] = -1;
        else left[i] = st.top().second;
        st.push({a[i], i});
    }

    // clear stack for reuse
    while (!st.empty()) st.pop();

    // NSR (Nearest Smaller to Right)
    for (int i = n-1; i >= 0; i--) {
        while (!st.empty() && st.top().first >= a[i]) st.pop();
        if (st.empty()) right[i] = n;
        else right[i] = st.top().second;
        st.push({a[i], i});
    }

    // Width & Area
    for (int i = 0; i < n; i++) {
        width[i] = right[i] - left[i] - 1;
        area[i] = a[i] * width[i];
    }

    cout << *max_element(area.begin(), area.end()) << endl;
    return 0;
}
