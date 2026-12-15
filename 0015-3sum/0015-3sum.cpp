class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {  //TC:O(N^2), SC:O(1)
        //A+B+C=0 so B+C=-A 
        //Sorting + Two Pointer
        //i->fix at 1st no., l->Starts just after i, r->at last no.
        //l will be moved if sum<0
        //l=r->i will be moved
        vector<vector<int>> ans;   //We return a 2D vector because every answer contains three numbers
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){  //down
            // Skip duplicate values of i
            if(i>0 && nums[i]==nums[i-1]) continue;    //to avoid duplicate elem
            int l=i+1, r=nums.size()-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum==0){
                    ans.push_back({nums[i],nums[l],nums[r]});   //{} groups the three numbers into one vector
                    l++;
                    r--;
                    // Skip duplicate values of l
                    while(l<r && nums[l]==nums[l-1]){
                        l++;
                    }
                    // Skip duplicate values of r
                    while(l<r && nums[r]==nums[r+1]){   //r is moving backwards. Its previous position was r+1, so r+1 and not r-1
                        r--;
                    }
                }
                else if(sum<0){
                    l++;   //Our sum is negative, We need to increase the sum to reach zero, Since the array is sorted, moving l forward gives us a bigger number.
                }
                else{
                    r--;  //Our sum is greater than zero, We need to decrease the sum, Since the array is sorted, moving r backwards gives us a smaller number.
                }
            }
        }
        return ans;
    }
};
/*Suppose the array has 6 elements.
Indices:
 0   1   2   3   4   5
-4  -1  -1   0   1   2
We need three elements: i, l and r.
Therefore, i cannot go beyond index 3 because we need at least two elements after it.  Do nums.size()-2  */