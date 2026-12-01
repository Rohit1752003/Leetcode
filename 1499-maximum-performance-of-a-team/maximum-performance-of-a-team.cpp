class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        int modulo = 1e9 + 7;

        vector<pair<int, int>> nums;

        for(int i = 0; i < n; i++) {
            nums.push_back({efficiency[i], speed[i]});
        }

        sort(nums.begin(), nums.end(), greater<pair<int, int>>());

        long long maxPerformance = 0;
        long long sumSpeed = 0;

        priority_queue<int, vector<int>, greater<int>> pq;

        for(auto it : nums) {
            int currSpeed = it.second;
            int currEfficiency = it.first;

            pq.push(currSpeed);
            sumSpeed += currSpeed;

            if(pq.size() > k) {
                sumSpeed -= pq.top();
                pq.pop();
            }

            if(pq.size() <= k) {
                maxPerformance = max(maxPerformance, sumSpeed * currEfficiency);
            }
        }

        return maxPerformance % modulo;
    }
};