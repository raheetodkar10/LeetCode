class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {  //TC:O(N^2), SC:O(1)
        //A+B+C=0 so B+C=-A 
        //Sorting + Two Pointer
        //i->fix at 1st no., l->to the right of i, r->at last no.
        //l will be moved if sum<0
        //l=r->i will be moved
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            // Skip duplicate values of i
            if(i>0 && nums[i]==nums[i-1]) continue;
            int l=i+1, r=nums.size()-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum==0){
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                    // Skip duplicate values of l
                    while(l<r && nums[l]==nums[l-1]){
                        l++;
                    }
                    // Skip duplicate values of r
                    while(l<r && nums[r]==nums[r+1]){
                        r--;
                    }
                }
                else if(sum<0){
                    l++;
                }
                else{
                    r--;
                }
            }
        }
        return ans;
    }
};