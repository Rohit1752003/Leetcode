class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {

        vector<pair<double, pair<int, int>>> ans;
        int n = arr.size();

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {

                double temp = (double)arr[i] / arr[j];

                ans.push_back({temp, {arr[i], arr[j]}});
            }
        }

        priority_queue<
            pair<double, pair<int, int>>,
            vector<pair<double, pair<int, int>>>,
            greater<pair<double, pair<int, int>>>
        > pq;

        for (auto it : ans) {
            pq.push(it);
        }

        while (k > 1) {
            pq.pop();
            k--;
        }

        return {pq.top().second.first, pq.top().second.second};
    }
};