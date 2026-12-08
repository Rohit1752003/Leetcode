class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
          unordered_map<int, int> freq;
          int n= nums.size();
          vector<int> ans; 
          for(int i = 0; i<n;i++){
            freq[nums[i]]++;
          }
           for (auto& pair : freq) {
            if (pair.second > 1) {
                ans.push_back(pair.first);  // store duplicates
            }
        }
         return ans ;

    //     int ans = 0;
    //       for (int i = 0; i < nums.size() + 1; i++) {
    //      ans = ans ^ nums[i];
    // }
    //     for (int i = 1; i <= nums.size(); i++) {
    //      ans = ans ^ i;

    //  }
    //  return ans;    
     }


 
};