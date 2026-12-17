class Solution {
    bool isPossible(vector<int>& nums, int maxOperations, int mid) {
        long long ops = 0;

        for (int balls : nums) {
            // Number of splits needed so every resulting bag has <= mid balls
            ops += (balls - 1) / mid;
            if (ops > maxOperations) return false; // Exceeded allowed splits
        }

        return ops <= maxOperations;
    }

public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isPossible(nums, maxOperations, mid)) {
                ans = mid;
                high = mid - 1; // Valid penalty, try making the max bag size even smaller
            } else {
                low = mid + 1;  // Too many operations needed, allow larger bags
            }
        }

        return ans;
    }
};
