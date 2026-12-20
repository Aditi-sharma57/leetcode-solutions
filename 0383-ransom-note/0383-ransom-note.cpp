class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(ransomNote.length()>magazine.length()){
            return false;
        }
        int i = 0;
        int j =0;
        while(i<ransomNote.length()){
            int j =0;
            bool found = false;
            while(j<magazine.length()){
                if(ransomNote[i]==magazine[j]){
                    magazine[j]='#';
                    found = true;
                    break;
                }
                j++;
            }
            if(!found){
                return false;
            }
            i++;
        }
        return true;
    }
};