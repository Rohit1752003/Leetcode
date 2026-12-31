class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n+1, 0);

        for (const auto& it : bookings) {
            int start = it[0] - 1; 
            int end = it[1] ; 
            int cnt = it[2];
            ans[start] += cnt;
            if(end <n )
            ans[end] -= cnt;
        }

        for(int i = 1 ; i < n ; i++){
            ans[i] += ans[i-1] ;
        }
        ans.pop_back();
        return ans;
    }
};
