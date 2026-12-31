class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {  //TC:O(m+n), SC:O(1)
        int index = 0;
        for(string word : words){
            if(index + word.size() > s.size()){
                return false;
            }
            if(s.compare(index, word.size(), word) != 0) {
                return false;
            }
            index += word.size();
            if(index == s.size()){
                return true;
            }
        }
        return false;
    }
};