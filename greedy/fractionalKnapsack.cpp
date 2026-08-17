#include <bits/stdc++.h>
using namespace std;

struct Item {
    int value;
    int weight;
};

bool cmp(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

double fractionalKnapsack(int W, Item arr[], int n) {

    sort(arr, arr + n, cmp);

    double ans = 0.0;

    for (int i = 0; i < n; i++) {

        if (arr[i].weight <= W) {
            ans += arr[i].value;
            W -= arr[i].weight;
        }
        else {
            ans += (double)arr[i].value * W / arr[i].weight;
            break;
        }
    }

    return ans;
}

int main() {

    int n, W;
    cin >> n >> W;

    Item arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i].value >> arr[i].weight;
    }

    cout << fixed << setprecision(2);
    cout << fractionalKnapsack(W, arr, n);

    return 0;
}