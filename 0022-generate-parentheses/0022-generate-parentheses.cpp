class Solution {
public:
    void solve(string s, int o, int c, int n, vector<string>& ans){
        if(o == n && c == n){
            ans.push_back(s);
            return;
        }
        if(o<n){
            s.push_back('(');
            solve(s,o+1, c, n, ans);
            s.pop_back();
        }
        if(c<o){
            s.push_back(')');
            solve(s,o, c+1, n, ans);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        solve("", 0, 0, n, ans);
        return ans;
    }
};