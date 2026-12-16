class Solution {
public:
    vector<int> left, right;
    int solveLeft(vector<int>& nums, int i) {
        if(i == 0)
            return 1;
        if(left[i] != -1)
            return left[i];
        left[i] = 1;
        if(nums[i] >= nums[i-1]) {
            left[i] = 1 + solveLeft(nums, i-1);
        }
        return left[i];
    }
    int solveRight(vector<int>& nums, int i) {
        int n = nums.size();
        if(i == n-1) 
            return 1;
        if(right[i] != -1)
            return right[i];
        right[i] = 1;
        if(nums[i] <= nums[i+1]) {
            right[i] = 1 + solveRight(nums, i+1);
        }
        return right[i];
    }
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        left.assign(n, -1);
        right.assign(n, -1);
        int ans = 1;
        for(int i = 0; i < n; i++) {
            ans = max(ans, solveLeft(nums, i));
        }
        for(int i = 0; i < n; i++) {
            int l = 0, r = 0;
            if(i > 0)
                l = solveLeft(nums, i-1);
            if(i < n-1)
                r = solveRight(nums, i+1);
            ans = max(ans, l + 1);
            ans = max(ans, r + 1);
            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {
                ans = max(ans, l + 1 + r);
            }
        }
        return ans;
    }
};