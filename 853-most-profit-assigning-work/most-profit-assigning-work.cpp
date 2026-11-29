class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {

        int n = profit.size();
        int m = worker.size();

        vector<pair<int, int>> nums;

        vector<pair<int, bool>> available;

        for(int i = 0; i < m; i++) {
            available.push_back({worker[i], false});
        }

        sort(available.begin(), available.end(),
             greater<pair<int, bool>>());

        for(int i = 0; i < n; i++) {
            nums.push_back({profit[i], difficulty[i]});
        }

        sort(nums.begin(), nums.end(), greater<pair<int, int>>());

        int maxProfit = 0;

        for(auto it : nums) {

            int currProfit = it.first;
            int currDifficulty = it.second;

            for(int i = 0; i < m; i++) {

                if(currDifficulty <= available[i].first &&
                   available[i].second == false) {

                    maxProfit += currProfit;

                    available[i].second = true;
                }
            }
        }

        return maxProfit;
    }
};