class Solution {
public:

    int kadanesMax(vector<int>&nums){
        int sum=nums[0];
        int maxSum=nums[0];
        for(int i=1; i<nums.size(); i++){
            sum=max(sum+nums[i], nums[i]);
            maxSum=max(maxSum, sum);
        }
        return maxSum;
    }

    int kadanesMin(vector<int>&nums){
        int sum=nums[0];
        int minSum=nums[0];
        for(int i=1; i<nums.size(); i++){
            sum=min(sum+nums[i], nums[i]);
            minSum=min(minSum, sum);
        }
        return minSum;
    }

    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum=accumulate(nums.begin(), nums.end(), 0);
        int minSum=kadanesMin(nums);
        int maxSum=kadanesMax(nums);
        int circularSum=totalSum-minSum;
        if(maxSum>0) return max(maxSum, circularSum);
        return maxSum;
    }
};