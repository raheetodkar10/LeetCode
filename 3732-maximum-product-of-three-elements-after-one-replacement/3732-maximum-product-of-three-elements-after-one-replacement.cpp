class Solution {
public:
    long long maxProduct(vector<int>& nums) {   //TC:O(N), SC:O(1)
        //saglya elem chi abs val kadaychi->2 largest val consider karnar->3rd elem +1,00,000 or -1,00,000 consider karaycha
        //how to decide sign: if prod of 2 is +-> choose +1,00,000  &  if prod of 2 is - -> choose -1,00,000
        //yamule ans max prod yenar
        long long first=0, second=0;
        for(int num : nums){
            long long abso = abs(num);
            if(abso > first){
                second = first;
                first = abso;
            }
            else if(abso > second){
                second = abso;
            }
        }
        return first * second * 100000;
    }
};
/* ex: -5,7,0
abs(-5)=5, abs(7)=7
two nos:5,7
replace 0 with -1,00,000
so (-5)*7*(-1,00,000) = 3,500,000 

ex: -10, 5, 2, 8

num	 val = abs(num)	first	second
-10	 10	              10	0
5	 5	              10	5
2	 2	              10	5
8	 8	              10	8            */