class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n = nums.size();
        int maxElement = *max_element(nums.begin(), nums.end());
        int i = 0;
        vector<bool> isValid(n, false);
        int index = -1;
        for (int i = 0; i < n; i++) {
            if (nums[i] == maxElement) {
                index = i;
                isValid[i] = true;
            }
        }
        while (i < n) {
            if (nums[i] * 2 <= maxElement) {
                isValid[i] = true;
               
        }
         i++;
            }
        for (int i = 0; i < n; i++) {
            if (isValid[i] != true)
                return -1;
        }
        return index;
    }
};