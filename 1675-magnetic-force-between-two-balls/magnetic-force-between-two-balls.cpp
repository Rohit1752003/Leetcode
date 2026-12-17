class Solution {
public:
    bool possible(vector<int>& nums, int k, int mid) {
        int ball = 1;                  // first ball placed
        int lastPos = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - lastPos >= mid) {
                ball++;
                lastPos = nums[i];
            }
            if (ball >= k) return true;
        }
        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());

        int low = 1;
        int high = position.back() - position.front();
        int ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (possible(position, m, mid)) {
                ans = mid;
                low = mid + 1;      // try bigger distance
            } else {
                high = mid - 1;     // reduce distance
            }
        }
        return ans;
    }
};
