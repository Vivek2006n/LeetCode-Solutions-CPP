class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
            int low = 0;
            long long sum = 0;
            long long maxi = 0;
            unordered_map<int,int>mp;

            for(int high = 0;high<k;high++){
                sum += nums[high];
                mp[nums[high]]++;
            }
            if(mp.size()==k){
                maxi = max(maxi,sum);
            }
            for(int high = k; high < nums.size(); high++) {
            sum -= nums[low];
            mp[nums[low]]--;
            if(mp[nums[low]] == 0) {
                 mp.erase(nums[low]);
            }
            low++;

            sum+=nums[high];
            mp[nums[high]]++;

            if(mp.size()==k){
                maxi = max(maxi,sum);
            }
}  
return maxi;
    }
};