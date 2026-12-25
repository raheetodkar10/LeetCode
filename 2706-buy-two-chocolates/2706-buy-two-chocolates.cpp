class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {   //TC:O(N), SC:O(1)
        int min1 = INT_MAX;  //smallest price
        int min2 = INT_MAX;  //2nd smallest price
        for(int n : prices){
            if(n < min1){    //If current price is smaller than min1
                min2 = min1;  //Previous smallest becomes second smallest
                min1 = n;    //Current price becomes smallest
            }
            else if(n < min2){
                min2 = n;    //Update min2 with current price
            }
        }  
        int cost = min1 + min2;
        if(cost <= money){
            return money - cost;
        }   
        else{
            return money;
        }   
    }
};