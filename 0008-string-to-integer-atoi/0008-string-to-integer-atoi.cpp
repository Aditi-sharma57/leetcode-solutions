class Solution {
public:
    int myAtoi(string s) {
        int i =0;
        while(i<s.length() && s[i]==' '){
            i++;
        }
        int sign = 1;
        if(i<s.length()&& s[i]=='-'){
            sign = -1;
            i++;
        }
        else if(i<s.length() && s[i]=='+'){
            i++;
        }
        long long ans = 0;
        while(i<s.length() && s[i]>='0' && s[i]<='9'){
            int digit = s[i]-'0';
            ans =ans *10 +digit;
            if(ans*sign >INT_MAX){
                return INT_MAX;
            }
            if(ans*sign < INT_MIN){
                return INT_MIN;
            }
            i++;
        }
        return (int)(ans*sign);
    }
};