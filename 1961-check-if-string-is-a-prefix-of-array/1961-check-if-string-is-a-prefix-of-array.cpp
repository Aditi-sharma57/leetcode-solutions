class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ch = "";
        int i = 0;
        while(ch.size()<s.size() && i<words.size()){
            ch +=words[i];
            i++;
        }
        if(ch == s){
            return true;
        }
        return false;
    }
};