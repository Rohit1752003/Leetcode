class Solution {
public:
    int busyStudent(vector<int>& startTime, vector<int>& endTime, int queryTime) {
        int n = startTime.size();

        vector<pair<int , int>> nums(n);
        for(int i =0  ;i < n ; i++)nums.push_back({startTime[i] , endTime[i]});
        int cnt = 0;
        for(auto it : nums){
            int start = it.first;
            int end = it.second;

            if(start <= queryTime && end >= queryTime)cnt++;
        }
        return cnt;
    }
};