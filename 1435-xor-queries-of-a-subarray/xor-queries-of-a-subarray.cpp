class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
         int n = arr.size();

        vector<int> prefix(n + 1, 0), ans;

        for (int i = 1; i <= n; i++) {
            prefix[i] = prefix[i - 1] ^ arr[i - 1];
        }

        for (auto it : queries) {
            int first = it[0];
            int second = it[1];

            ans.push_back(prefix[second + 1] ^ prefix[first]);
        }

        return ans;
    }
};