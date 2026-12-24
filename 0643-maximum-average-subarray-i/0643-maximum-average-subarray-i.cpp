class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int low = 0;
        double sum = 0;
        double avg = 0;
        int high;

        for(high = 0;high<k;high++){
            sum+=nums[high];
        }
        avg = sum/k;

        while(high<nums.size()){
            sum -= nums[low];
            low++;
            sum+= nums[high];
            high++;
             avg = max(avg,sum/k);
        }
       
        return avg;
    }
};