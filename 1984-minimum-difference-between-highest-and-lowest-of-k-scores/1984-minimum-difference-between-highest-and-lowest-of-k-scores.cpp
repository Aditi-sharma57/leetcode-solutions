class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int mini = INT_MAX;
        for(int i = 0; i+k <=nums.size(); i++){
            int dif = nums[i+k-1]-nums[i];
            mini = min(mini,dif);
        }
        return mini;
    }
};