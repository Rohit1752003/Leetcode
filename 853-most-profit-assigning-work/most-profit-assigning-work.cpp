class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty,
                            vector<int>& profit,
                            vector<int>& worker) {

        int n = profit.size();
        int m = worker.size();

        vector<pair<int, int>> nums;

        for(int i = 0; i < n; i++) {
            nums.push_back({profit[i], difficulty[i]});
        }

        sort(nums.begin(), nums.end(), greater<pair<int, int>>());

        sort(worker.begin(), worker.end(), greater<int>());

        int maxProfit = 0;

        for(int i = 0; i < m; i++) {

            for(auto it : nums) {

                int currProfit = it.first;
                int currDifficulty = it.second;

                if(currDifficulty <= worker[i]) {
                    maxProfit += currProfit;
                    break;
                }
            }
        }

        return maxProfit;
    }
};