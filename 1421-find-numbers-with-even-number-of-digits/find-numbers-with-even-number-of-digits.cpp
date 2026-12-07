class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n = nums.size();

        int cnt = 0;

        for(auto it : nums){
            string str = to_string(it);
            if(str.length() % 2 == 0 )cnt++;
        }
        return cnt;
    }
};