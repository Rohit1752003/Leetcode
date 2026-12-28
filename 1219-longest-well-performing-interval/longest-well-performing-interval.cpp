class Solution {
public:
    int longestWPI(vector<int>& hours) {
        int n = hours.size();
        unordered_map<int, int> mp;
        mp[0] = -1;

        int maxLen = 0;
        int sum = 0;

        for (int i = 0; i < n; i++) {

            if (hours[i] < 9)
                sum -= 1;
            else
                sum += 1;

            // Entire prefix is valid
            if (sum > 0) {
                maxLen = i + 1;
            }
            else if (mp.find(sum - 1) != mp.end()) {
                maxLen = max(maxLen, i - mp[sum - 1]);
            }

            // Store only the first occurrence
            if (mp.find(sum) == mp.end()) {
                mp[sum] = i;
            }
        }

        return maxLen;
    }
};