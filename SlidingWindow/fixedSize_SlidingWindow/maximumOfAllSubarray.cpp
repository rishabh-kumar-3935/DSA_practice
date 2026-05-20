// this is code for finding the maximum of all subarray of given length //sliding window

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

    cout << "Enter the size of window: ";
    int k;
    cin >> k;

    int i = 0, j = 0;
    deque<int> dq;  
     // stores useful elements
    vector<int> ans;

    while(j < n){
        // Remove all smaller elements from back
        while(!dq.empty() && dq.back() < arr[j]){
            dq.pop_back();
        }

        dq.push_back(arr[j]);

        if(j - i + 1 < k){
            j++;
        }
        else if(j - i + 1 == k){
            // Front is maximum
            ans.push_back(dq.front());

            // Remove element going out of window
            if(arr[i] == dq.front()){
                dq.pop_front();
            }
            i++;
            j++;
        }
    }

    for(auto it : ans){
        cout << it << endl;
    }
}
