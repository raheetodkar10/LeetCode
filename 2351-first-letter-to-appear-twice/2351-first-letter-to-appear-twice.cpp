class Solution {
public:
    char repeatedCharacter(string s) {   //TC:O(N), SC:O(1)
        unordered_set<char> set;   //stores unique characters
        for(char ch : s){
            if(set.count(ch)){   //if character already exists, return it
                return ch;
            }
            set.insert(ch);  //If the character is not present, insert it into the set (This is just a fallback. The problem guarantees that a repeated character exists)
        }
        return '\0';  //for safety(prob gurantees answer)
    }
};