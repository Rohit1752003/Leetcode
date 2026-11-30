class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {

        vector<pair<int, int>> nums;

        int n = boxTypes.size();

        for(int i = 0; i < n; i++) {
            nums.push_back({boxTypes[i][1], boxTypes[i][0]});
        }

        sort(nums.begin(), nums.end(), greater<pair<int, int>>());

        int maxProfit = 0;

        for(auto it : nums) {

            int units = it.first;
            int boxes = it.second;

            if(boxes <= truckSize) {
                maxProfit += units * boxes;
                truckSize -= boxes;
            }
            else {
                maxProfit += units * truckSize;
                truckSize = 0;
                break;
            }

            if(truckSize == 0) break;
        }

        return maxProfit;
    }
};