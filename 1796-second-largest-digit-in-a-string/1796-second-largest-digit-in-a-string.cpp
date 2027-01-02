class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for(int i = 0; i<s.length(); i++){
            if(isdigit(s[i])){
                int digit = s[i]-'0';
                bool found = false;
                for(int j =0; j<ans.size(); j++){
                    if(ans[j]==digit){
                        found = true;
                        break;
                    }
                }
                if(!found){
                    ans.push_back(digit);
                }
            }
        }
        sort(ans.begin(), ans.end());
        if(ans.size()<2){
            return -1;
        }
        return ans[ans.size()-2];
    }
};