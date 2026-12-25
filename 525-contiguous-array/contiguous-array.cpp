class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> countIndex;  
        countIndex[0] = -1;  
        int maxLen = 0 ,count = 0;
        for (int i = 0; i < nums.size(); ++i) {          
            if (nums[i] == 0)  count -= 1;               
             else  count += 1;
            if (countIndex.find(count) != countIndex.end()) {               
                int length = i - countIndex[count];
                maxLen = max(maxLen, length);
            } else                
                countIndex[count] = i;            
        }
        return maxLen;
    }
};
