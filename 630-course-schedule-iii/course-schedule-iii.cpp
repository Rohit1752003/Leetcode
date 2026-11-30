class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {

        // Sort by deadline ascending
        sort(courses.begin(), courses.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] < b[1];
             });

        // Max heap: stores course durations
        priority_queue<int> pq;

        int totalTime = 0;

        for(auto it : courses) {

            int duration = it[0];
            int deadline = it[1];

            // Select the current course
            pq.push(duration);
            totalTime += duration;

            // If deadline is exceeded, remove longest course
            if(totalTime > deadline) {
                totalTime -= pq.top();
                pq.pop();
            }
        }

        return pq.size();
    }
};