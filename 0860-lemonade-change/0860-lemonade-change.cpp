class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {//TC:O(N), SC:O(1) (just 2 variables)
        //change deu shakto ka nai he kadaychay
        //we will consider 5 and 10 dollars, not 20 cause 20 dollars change denyasathi nai lagat
        //greedy intuition
        //if customer pays 20 d-> change due 5 d, 2 possible ways: 10+5 && 5+5+5, we'll choose 1st and keep 5 d->they will be useful for futurer customers
        int five=0, ten=0;
        for(int bill : bills){
            switch(bill){  //hr bill check karenge
                case 5: 
                    five++;
                    break;
                case 10: 
                    if(five == 0) return false;
                    else{
                        five--;
                        ten++;
                        break;
                    }
                case 20:
                    if(ten>0 && five>0){   //means 10 ani 5 d shillak ahet, 10+5 deta yeil ka baghto
                        ten--;
                        five--;
                    }
                    else if(five >= 3){   //5+5+5
                        five -= 3;
                    }
                    else{
                        return false;
                        break;
                    }
            }
        }
        return true;
    }
};