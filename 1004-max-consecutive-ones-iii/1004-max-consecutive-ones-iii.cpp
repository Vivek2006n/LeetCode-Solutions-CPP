class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int low = 0;
        int high;
        int count = 0;
        int ans = 0;

            for(high =0;high<nums.size();high++){
                if(nums[high]==0){
                    count++;
                }
                while(count>k){
                    if(nums[low]==0){
                        count--;
                    }
                    low++;
                }
                ans = max(ans,high-low+1);
            }
            return ans;
    }
};