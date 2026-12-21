class Solution {
public:
    int findComplement(int num) {
        string ans = "";
        while(num>0){
            ans +=to_string(num % 2);
            num = num/2;
        }
        reverse(ans.begin(),ans.end());
        for(int i = 0; i<ans.length(); i++){
            if(ans[i]=='0'){
                ans[i]='1';
            }
            else{
                ans[i]='0';
            }
        }
        int ans1 = 0;
        for(int i = 0; i<ans.length(); i++){
            ans1 = ans1 * 2 + (ans[i]-'0');
        }
        return ans1;
    }
};