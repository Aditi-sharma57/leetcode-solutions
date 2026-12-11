class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
         sort(boxTypes.begin(), boxTypes.end(),[](vector<int>& a, vector<int>& b) {
            return a[1] > b[1];
        });
        int total = 0;
        int rem = truckSize;
        for(int i= 0; i<boxTypes.size(); i++){
            int box = boxTypes[i][0];
            int unit = boxTypes[i][1];
            if(box <= rem){
                total += box*unit;
                rem -= box;
            }
            else{
                total += rem * unit;
                rem = 0;
                break;
            }
        }
        return total;
    }
};