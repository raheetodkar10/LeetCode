class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {  //TC:O(N), SC:O(1)
        //2 flowers na side by side plant nai karaych 
        if(n == 0) return true;
        for(int i=0;i<flowerbed.size();i++){
            if(flowerbed[i] == 0 && (i == 0|| flowerbed[i-1] == 0) && (i == flowerbed.size()-1 || flowerbed[i+1] == 0)){
                //curr pos 0 asayla havi, ek tr apn first pos vr hava kinva left pos 0 havi, naitr apn last pos vr have kinva right pos 0 havi -> if all these satisfies we can plant
                flowerbed[i] = 1; //curr pos la 1 mark karaych
                n--;
            }
            if(n==0) return true;
        }
        return false;
    }
};