class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {

        sort(trips.begin(), trips.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] < b[1];
             });

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        int passengers = 0;

        for (auto& trip : trips) {

            int count = trip[0];
            int start = trip[1];
            int end = trip[2];

            // Remove passengers whose trips have ended
            while (!pq.empty() && pq.top().first <= start) {
                passengers -= pq.top().second;
                pq.pop();
            }

            passengers += count;

            if (passengers > capacity) {
                return false;
            }

            pq.push({end, count});
        }

        return true;
    }
};