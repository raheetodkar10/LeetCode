class Solution {
public:
    int romanToInt(string s) {//TC:O(N), SC:O(1)
        //chota symbol bada se pehle -> subtract 1  ex: IV=4
        unordered_map<char,int> mp = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };
        
        int total=0;
        for(int i=0;i<s.size();i++){
            if(i+1<s.size() && mp[s[i]] < mp[s[i+1]]){
                total -= mp[s[i]];
            }
            else{
                total += mp[s[i]];
            }
        }
        return total;
    }
};
/* ex: XLII->42
X=10 , total=0
L=50>10(bada) , total=0-10=-10
I=1<50, total=-10+50=40
I=1, total=40+1=41
I=1(no other symbol, so simply add), total=41+1=42
last symbol hamesha add hoga cause uske baad no symbol  */