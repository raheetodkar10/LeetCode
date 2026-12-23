class Solution {
public:
    bool checkIfPangram(string sentence) {   //TC:O(N), SC:O(1)
        bool seen[26] = {false};   //adhi arr mdhlya saglya places false marked
        for(char ch : sentence){
            //a-a=0, b-a=1, c-a=2,....
            seen[ch - 'a'] = true;   //ch - 'a' : It converts a character into an array index.
        }
        for(bool b : seen){   //boolean arr ke sari letters check karenge
            if(!b) return false;   //if any letter missing
        }
        return true;
    }
};