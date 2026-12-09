class Solution {
public:
    int maxArea(vector<int>& height) { //TC:O(N), SC:O(1)
        //two pointer-> first-1st index, second-last index
        //jis pointer ki height choti hei vo move karenge(chota pointer move kelyane nantr aplyala mothi height milu shakte which will improve area)
        //area=min(h1,h2)*(r-l)  (area=min height*width)  (r, l are index)
        int l = 0, r = height.size()-1;
        int maxi = 0;
        while(l<r){
            int area = min(height[l],height[r]) * (r-l);
            maxi = max(maxi,area);
            if(height[l] < height[r]){
                l++;
            }
            else{
                r--;   //If right height is smaller OR both are equal → move r to the left (r--)
            }
        }
        return maxi;
    }
};