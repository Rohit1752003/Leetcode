class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();

        vector<pair<bool, int>> dp(n, {false, INT_MAX});

        dp[0].first = true;
        dp[0].second = 0;

        for(int i = 0; i < n; i++) {
            if(!dp[i].first) continue;

            for(int j = 1; j <= nums[i]; j++) {
                if(i + j >= n) break;

                dp[i + j].first = true;

                dp[i + j].second = min(
                    dp[i + j].second,
                    dp[i].second + 1
                );
            }
        }

        return dp[n-1].second;
    }
};