class Solution {
public:
    double myPow(double x, int n) {
        long double ans = 1.0L;
        long double num = x;
        long long power = n;
        if(power <0){
            power= -power;
            num= 1.0L/num;
        }
        while(power>0){
            if(power % 2 == 1){
                ans = ans*num;
            }
            num =  num * num;
            power = power/2;
        }
        return (double)ans;
    }
};