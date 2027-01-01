class Solution {
public:
    int signFunc(double x){
        if(x>0){
            return 1;
        }
        else if(x<0){
            return -1;
        }
        else{
            return 0;
        }
    }
    int arraySign(vector<int>& nums) {
        double prd = 1;
        for(int i = 0; i<nums.size(); i++){
            prd *= nums[i];
        }
        return signFunc(prd);
    }
};