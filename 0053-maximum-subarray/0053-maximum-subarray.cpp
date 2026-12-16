class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int currSum = nums[0];
        int maxSum = nums[0];

        for(int right = 1; right < nums.size(); right++){

            currSum = max(nums[right], currSum + nums[right]);

            maxSum = max(currSum, maxSum);

        
        }
        return maxSum;
    }
        
};