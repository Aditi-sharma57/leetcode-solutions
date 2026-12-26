class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int maxi = *max_element(nums.begin(), nums.end());
        int low = 1;
        int high = maxi;
        while(low<=high){
            int mid = low+(high-low)/2;
            int ans = 0;
            for(int j =0; j<nums.size(); j++){
                ans += (nums[j]+mid-1)/mid;
            }
            if(ans<=threshold){
                high = mid -1;
            }
            else{
                low=mid +1;
            }
        }
        return low;
    }
};