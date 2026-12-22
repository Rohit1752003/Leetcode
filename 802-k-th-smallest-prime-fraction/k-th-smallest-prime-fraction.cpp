// class Solution {
// public:
//     vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {

//         vector<pair<double, pair<int, int>>> ans;
//         int n = arr.size();

//         for (int i = 0; i < n - 1; i++) {
//             for (int j = i + 1; j < n; j++) {

//                 double temp = (double)arr[i] / arr[j];

//                 ans.push_back({temp, {arr[i], arr[j]}});
//             }
//         }

//         priority_queue<
//             pair<double, pair<int, int>>,
//             vector<pair<double, pair<int, int>>>,
//             greater<pair<double, pair<int, int>>>
//         > pq;

//         for (auto it : ans) {
//             pq.push(it);
//         }

//         while (k > 1) {
//             pq.pop();
//             k--;
//         }

//         return {pq.top().second.first, pq.top().second.second};
//     }
// };

class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {

        int n = arr.size();

        // {fraction, {numerator index, denominator index}}
        priority_queue<
            pair<double, pair<int, int>>,
            vector<pair<double, pair<int, int>>>,
            greater<pair<double, pair<int, int>>>
        > pq;

        // First fraction of every sequence
        for (int j = 1; j < n; j++) {
            double fraction = (double)arr[0] / arr[j];

            pq.push({fraction, {0, j}});
        }

        while (k > 1) {

            auto it = pq.top();
            pq.pop();

            int i = it.second.first;
            int j = it.second.second;

            // Next numerator in the same sequence
            if (i + 1 < j) {
                double fraction = (double)arr[i + 1] / arr[j];

                pq.push({fraction, {i + 1, j}});
            }

            k--;
        }

        auto top = pq.top();

        return {
            arr[top.second.first],
            arr[top.second.second]
        };
    }
};