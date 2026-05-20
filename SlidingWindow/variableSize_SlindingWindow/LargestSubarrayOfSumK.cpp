// this is a problem of variable size sliding window
//i have to find the largest subarray of given sum 'k'
#include<bits/stdc++.h>
using namespace std;

int main(){
    cout << "Enter the number of element: ";
    int n;
    cin >> n;

    cout << "Enter the element of array" << endl;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Enter the value of given sum ";
    int k;
    cin >> k;

    int i = 0, j = 0;
    int sum = 0;
    int mx = 0;

    while(j < n){
        sum += arr[j];

        while(sum > k){
            sum -= arr[i];
            i++;
        }

        if(sum == k){
            mx = max(mx, j - i + 1);
        }

        j++;
    }

    cout << mx << endl;
}
