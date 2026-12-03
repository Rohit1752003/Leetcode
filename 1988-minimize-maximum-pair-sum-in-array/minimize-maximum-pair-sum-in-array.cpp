class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin()  , nums.end());
        int maxSum = INT_MIN;
        int i = 0  , j = n -1;
        while( i < j){
            maxSum = max(maxSum , nums[i] + nums[j]);
            i++ , j--;
        }
        return maxSum;
    }
};