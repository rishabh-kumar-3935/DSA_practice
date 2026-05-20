#include <bits/stdc++.h> // this is code for finding the next greatest permutation of a given array of numbers
using namespace std;

void nextPermutation(vector<int>& nums) {
    int n = nums.size();
    int i = n - 2;

    // Step 1: find break point
    while (i >= 0 && nums[i] >= nums[i + 1]) {
        i--;
    }

    // Step 2: find next greater element
    if (i >= 0) {
        int j = n - 1;
        while (nums[j] <= nums[i]) {
            j--;
        }
        swap(nums[i], nums[j]);
    }

    // Step 3: reverse right part
    reverse(nums.begin() + i + 1, nums.end());
}