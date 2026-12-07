class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n = accounts.size();
        int maxWealth = INT_MIN;

        for(auto it : accounts){
            int wealth = accumulate(it.begin() , it.end() , 0);
            maxWealth = max(maxWealth , wealth);
        }
        return maxWealth;
    }
};