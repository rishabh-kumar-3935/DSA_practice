//Name:-Rishabh kumar
//Roll NO:-28
//Reg No:-2024ug1028
#include <bits/stdc++.h>
using namespace std;


struct Subarray {
    int sum;
    int left;
    int right;
};


Subarray maxCrossingSubarray(vector<int>& v, int l, int m, int r) {
    int sum = 0;

    int left_sum = INT_MIN;
    int max_left = m;
    for (int i = m; i >= l; i--) {
        sum += v[i];
        if (sum > left_sum) {
            left_sum = sum;
            max_left = i;
        }
    }

    sum = 0;
    int right_sum = INT_MIN;
    int max_right = m + 1;
    for (int i = m + 1; i <= r; i++) {
        sum += v[i];
        if (sum > right_sum) {
            right_sum = sum;
            max_right = i;
        }
    }

    return {left_sum + right_sum, max_left, max_right};
}


Subarray maxSubarray(vector<int>& v, int l, int r) {
    if (l == r) {
        return {v[l], l, r};  
    }

    int m = (l + r) / 2;

    Subarray left = maxSubarray(v, l, m);
    Subarray right = maxSubarray(v, m + 1, r);
    Subarray cross = maxCrossingSubarray(v, l, m, r);

    if (left.sum >= right.sum && left.sum >= cross.sum)
        return left;
    else if (right.sum >= left.sum && right.sum >= cross.sum)
        return right;
    else
        return cross;
}

int main() {
    vector<int> v = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = v.size();

    Subarray result = maxSubarray(v, 0, n - 1);

    cout << "Maximum Subarray = ";
    for (int i = result.left; i <= result.right; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    cout << "Maximum Subarray Sum = " << result.sum << endl;

    return 0;
}
