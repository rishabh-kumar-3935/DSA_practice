//Name:-Rishabh kumar
//Roll no:-28
//Reg No:-2024ug1028
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = v.size();

    int currentsum = 0;
    int max_sum = INT_MIN;
    int start = 0, end = 0, s = 0;

    for (int i = 0; i < n; i++) {
        currentsum += v[i];

        if (currentsum > max_sum) {
            max_sum = currentsum;
            start = s;
            end = i;
        }

        if (currentsum < 0) {
            currentsum = 0;
            s = i + 1;  // potential new start
        }
    }

    cout << "Maximum Subarray Sum = " << max_sum << endl;
    cout << "Subarray = ";
    for (int i = start; i <= end; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}
