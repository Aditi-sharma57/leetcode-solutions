class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int> ans(lights.size(),0);
        for(int i = 0; i<lights.size(); i++){
            int v = lights[i];
            if(v>0){
                int l = max(0, i-v);
                int r = min((int)lights.size()-1,i+v);
                ans[l]++;
                if(r+1 <lights.size()){
                    ans[r+1]--;
                }
            }
        }
        int sum = 0;
        int count = 0;
        int ans1 = 0;
        for(int i = 0; i<lights.size(); i++){
            sum += ans[i];
            if(sum == 0){
                count++;
            }
            else{
                ans1 += (count + 2)/3;
                count = 0;
            }
        }
        ans1 += (count +2)/3;
        return ans1;
    }
};