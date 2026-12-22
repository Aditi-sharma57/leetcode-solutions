class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        vector<int>ans;
        for(char ch: s){
            freq[ch-'a']++;
        }
        for(int i = 0; i<26; i++){
            if(freq[i]>0){
                ans.push_back(freq[i]);
            }
        }
        sort(ans.begin(),ans.end());
        int ans1 = 0;
        int differ = ans.size();
        for(int i = 0; i<differ-k; i++){
            ans1 += ans[i];
        }
        return ans1;
    }
};