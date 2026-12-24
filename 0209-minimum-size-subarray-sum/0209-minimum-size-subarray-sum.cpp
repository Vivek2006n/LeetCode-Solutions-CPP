class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
            int low = 0;
            int sum = 0;
            int mini = INT_MAX;

                for(int high = 0;high<nums.size();high++){
                    sum+=nums[high];
                    while(sum>=target){
                        int len = high-low+1;
                        mini = min(mini,len);
                        sum-=nums[low];
                        low++;
                    }
                }
            return mini == INT_MAX ? 0 : mini;
    }
};