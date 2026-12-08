class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n = nums.size();

        set<int, greater<int>> st(nums.begin(), nums.end());

     
        if (st.size() < 3) {
            return *st.begin();
        }

        return *next(st.begin(), 2);
    }
};