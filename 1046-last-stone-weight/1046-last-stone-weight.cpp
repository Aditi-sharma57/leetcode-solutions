class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pqu;
        for(int x : stones){
            pqu.push(x);
        }
        while(pqu.size()>1){
            int a = pqu.top();
            pqu.pop();
            int b = pqu.top();
            pqu.pop();
            if(a != b){
                pqu.push(a-b);
            }
        }
        if(pqu.empty()){
            return 0;
        }
        return pqu.top();
    }
};