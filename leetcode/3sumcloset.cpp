#include<bits/stdc++.h>
using namespace std;
 
 int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());  // ❗Sort only once, outside the loop

        int closestSum = nums[0] + nums[1] + nums[2]; // Initialize with first triplet

        for (int i = 0; i < n - 2; i++) {
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (abs(target - sum) < abs(target - closestSum)) {
                    closestSum = sum;
                }

                if (sum == target) {
                    return sum; // Early return if exact match
                } else if (sum < target) {
                    left++;
                } else {
                    right--;
                }
            }
        }

        return closestSum;
    }

int main(){
   vector<int>v={-1,0,1,2,-1,-4};
   int t=1;
   int x=threeSumClosest(v,t);

}
    
