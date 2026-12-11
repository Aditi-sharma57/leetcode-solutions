class Solution {
public:
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());
        vector<vector<int>>dp(cuts.size(), vector<int>(cuts.size(),0));
        for(int i = cuts.size()-2; i>=0; i--){
            for(int j =i+1; j<cuts.size(); j++){
                if(j==i+1){
                    dp[i][j]=0;
                }
                else{
                    int mini = INT_MAX;
                    for(int k = i+1; k<j; k++){
                        int cost = dp[i][k]+dp[k][j]+cuts[j]-cuts[i];
                        mini = min(mini, cost);
                    }
                    dp[i][j]=mini;
                }
            }
        }
        return dp[0][cuts.size()-1];
    }
};