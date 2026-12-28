class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n, 0);

        for (const auto& it : bookings) {
            int start = it[0] - 1; 
            int end = it[1] - 1; 
            int cnt = it[2];
            for (int i = start; i <= end; i++) {
                ans[i] += cnt;
            }
        }
        return ans;
    }
};
