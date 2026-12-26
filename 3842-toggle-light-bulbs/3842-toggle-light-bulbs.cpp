class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        for(int i = 0; i<bulbs.size(); i++){
            int count = 0;
            for(int j = 0; j<bulbs.size(); j++){
                if(bulbs[i]==bulbs[j]){
                    count++;
                }
            }
            if(count % 2!= 0){
                bool found = false;
                for(int k = 0; k<ans.size(); k++){
                    if(ans[k]==bulbs[i]){
                        found = true;
                        break;
                    }
                }
                if(!found){
                    ans.push_back(bulbs[i]);
                }
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};