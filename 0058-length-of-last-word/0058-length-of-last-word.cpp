class Solution {
public:
    int lengthOfLastWord(string s){   //TC:O(N), SC:O(1)
        int cnt = 0;
        int i = s.size()-1;
        while(i>=0 && s[i] == ' '){   //Skip spaces at the end   //ex:"Hello World    "
            i--;
        }
        while(i>=0 && s[i] != ' '){   //Count characters until a space is found
            cnt++;
            i--;
        }
        return cnt;
    }
};