class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int ans = 0;
        for(int i = 0; i<timeSeries.size()-1; i++){
            int diff = timeSeries[i+1]-timeSeries[i];
            if(diff>= duration){
                ans += duration;
            }
            else{
                ans += diff;
            }
        }
        ans += duration;
        return ans;
    }
};