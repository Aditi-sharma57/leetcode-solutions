class Solution {
public:
    int findLUSlength(string a, string b) {
        int ans ;
        if(a != b){
            ans = max(a.length(),b.length());
        }
        else{
            return -1;
        }
        return ans;
    }
};