class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int low = 0;
        int high;
        int k =0;
        int maxi = 0;
            for(high=0;high<nums.size();high++){
                if(nums[high]==0){
                        k++;
                }
                while(k>1){
                    if(nums[low]==0){
                        k--;
                    }
                    low++;
                }
                 maxi = max(maxi,high-low);
            }
            return maxi;
    }
};