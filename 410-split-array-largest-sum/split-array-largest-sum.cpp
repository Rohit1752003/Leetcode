class Solution {
public:
    bool possible(vector<int>& nums, int k, int mid) {
        int parts = 1;
        long long curr = 0;

        for (int x : nums) {
            if (curr + x > mid) {
                parts++;
                curr = x;
                if (parts > k) return false;
            } else {
                curr += x;
            }
        }
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while (low < high) {
            int mid = low + (high - low) / 2;
            if (possible(nums, k, mid))
                high = mid;        // mid works → try smaller
            else
                low = mid + 1;     // mid fails → need bigger
        }
        return low;
    }
};
