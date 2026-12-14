class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> transpose(m, vector<int>(n));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                transpose[j][i] = matrix[i][j];
            }
        }

        vector<int> ans;

        for(int i = 0; i < n; i++) {
            int mini = INT_MAX;
            int index = -1;

            for(int j = 0; j < m; j++) {
                if(matrix[i][j] < mini) {
                    mini = matrix[i][j];
                    index = j;
                }
            }

            int maxi = *max_element(transpose[index].begin(),
                                    transpose[index].end());

            if(mini == maxi) {
                ans.push_back(mini);
            }
        }

        return ans;
    }
};