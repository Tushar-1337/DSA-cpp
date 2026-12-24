class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int maxSubArray = 0, sum =0 ;
        double ans = 0;

        for(int i=0; i<k; i++){
            sum += nums[i];
        }
            maxSubArray = sum;

        for(int i=k; i<nums.size(); i++){
            sum = sum - nums[i-k] + nums[i];
            maxSubArray = max(maxSubArray , sum);
        }
        ans = (double)maxSubArray/k;

        return ans;
        
    }
};