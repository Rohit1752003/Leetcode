class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();

        long long sum = 0;
        double maxAvg = INT_MIN;
        int l = 0;

        for (int r = 0; r < n; r++) {
            sum += nums[r];

            if (r - l + 1 > k) {
                sum -= nums[l];
                l++;
            }

            if (r - l + 1 == k) {
                double avg = (double)sum / k;
                maxAvg = max(maxAvg, avg);
            }
        }

        return maxAvg;
    }
};