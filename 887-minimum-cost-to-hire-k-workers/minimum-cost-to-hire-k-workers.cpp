class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        int n = quality.size();

        vector<pair<double, pair<int, int>>> nums;

        for(int i = 0; i < n; i++) {
            nums.push_back({
                double(wage[i]) / quality[i],
                {wage[i], quality[i]}
            });
        }

        sort(nums.begin(), nums.end());

        double minCost = DBL_MAX;
        int sumQuality = 0;

        priority_queue<int> pq;

        for(auto it : nums) {
            double ratio = it.first;
            int profit = it.second.first;
            int currQuality = it.second.second;

            pq.push(currQuality);
            sumQuality += currQuality;

            if(pq.size() > k) {
                sumQuality -= pq.top();
                pq.pop();
            }

            if(pq.size() == k) {
                minCost = min(minCost, ratio * sumQuality);
            }
        }

        return minCost;
    }
};