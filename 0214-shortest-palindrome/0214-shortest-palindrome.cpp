class Solution {
public:
    string shortestPalindrome(string s) {
        long long m1 = 1000000007;
        long long m2 = 1000000009;
        long long base = 31;
        long long f1 = 0, f2 = 0, r1 = 0, r2 = 0;
        long long p1 =1, p2 =1;
        int len = 0;
        for(int i = 0; i<s.length(); i++){
            long long x = s[i]-'a'+1;
            f1 = (f1 * base + x)%m1;
            f2 = (f2 * base + x)%m2;
            r1 = (r1 + x * p1)%m1;
            r2 = (r2 + x * p2)%m2;
            p1= (p1*base)%m1;
            p2=(p2*base)%m2;
            if(f1==r1 && f2 == r2){
                len = i + 1;
            }
        }
        string temp = s.substr(len);
        reverse(temp.begin(), temp.end());
        return temp + s;
    }
};