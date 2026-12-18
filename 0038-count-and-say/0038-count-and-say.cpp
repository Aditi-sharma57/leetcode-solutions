class Solution {
public:
    string solve(int n ){
        if(n==1){
            return "1";
        }
        string prev = solve(n-1);
        string ans ="";
        int i= 0;
        while(i<prev.size()){
            int count = 0;
            char ch = prev[i];
            while(i<prev.size() && prev[i]==ch){
                count++;
                i++;
            }
            ans +=  to_string(count);
            ans+=ch;
        }
        return ans;
    }
    string countAndSay(int n) {
        return solve(n);
    }
};