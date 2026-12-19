class Solution {
public:
    int countElements(vector<int>& nums) {  //TC:O(N), SC:O(1)
        int cnt = 0;
        int min = INT_MAX, max = INT_MIN;
        //int curr = 0;
        // Step 1: Find minimum and maximum
        for(int i=0;i<nums.size();i++){
            if(nums[i] < min){
                min = nums[i];
            }
            if(nums[i] > max){
                max = nums[i];
            }
        }

        // Step 2: Count elements between min and max
        for(int i=0;i<nums.size();i++){
            if(nums[i] > min && nums[i] < max){
                cnt++;
            }
        }
        return cnt;
    }
};

/* appr 2:
sort(nums.begin(), nums.end());
int cnt = 0;

for(int i = 0; i < nums.size(); i++) {
    if(nums[i] > nums[0] && nums[i] < nums[nums.size()-1]) {
        cnt++;
    }
}
return cnt;    */