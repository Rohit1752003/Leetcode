class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = -1;   // remainder 0 seen at index -1

        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            int mod =  sum % k;

            if (mp.count(mod)) {
                // length of subarray >= 2
                if (i - mp[mod] >= 2)
                    return true;
            } else {
                // store earliest index only
                mp[mod] = i;
            }
        }

        return false;
    }
};
