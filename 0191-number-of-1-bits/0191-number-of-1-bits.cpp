class Solution {
public:
    int hammingWeight(int n) {
        //if n&1 = 1 -> jr tyacha last bit = 1 tr cnt++
        // if n&1 = 0 -> last bit = 0, cnt same
        //n & 1 → Checks whether the last bit is 1 or 0
        int cnt = 0;
        while(n != 0){
            if((n & 1) == 1){
                cnt++;
            }
            n = n >> 1;   //unsigned right shift (2nd last bit last bn jate hei). n>>=1 as pn lihu shakto
        }
        return cnt;
    }
};