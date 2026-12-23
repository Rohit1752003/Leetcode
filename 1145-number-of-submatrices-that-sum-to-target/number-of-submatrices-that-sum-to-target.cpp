class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {

        int n = matrix.size();
        int m = matrix[0].size();

        int cnt = 0;

        for (int top = 0; top < n; top++) {

            vector<int> sum(m, 0);

            for (int bottom = top; bottom < n; bottom++) {

                for (int col = 0; col < m; col++) {
                    sum[col] += matrix[bottom][col];
                }

                unordered_map<int, int> mp;
                mp[0] = 1;

                int prefix = 0;

                for (int val : sum) {
                    prefix += val;

                    if (mp.count(prefix - target)) {
                        cnt += mp[prefix - target];
                    }

                    mp[prefix]++;
                }
            }
        }

        return cnt;
    }
};