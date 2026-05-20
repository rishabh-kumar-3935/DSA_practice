#include <bits/stdc++.h>
using namespace std;

void insert(vector<int>& v, int temp) {
    if (v.size() == 0 || v.back() <= temp) {
        v.push_back(temp);
        return;
    }

    int val = v.back();
    v.pop_back();
    insert(v, temp);
    v.push_back(val);   // ✅ restore element   4 3 5 8 9
}

void sortArray(vector<int>& v) {
    if (v.size() <= 1) {
        return;
    }

    int temp = v.back();
    v.pop_back();
    sortArray(v);
    insert(v, temp);
}

int main() {
    int n;
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sortArray(v);

    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }

    return 0;
}
