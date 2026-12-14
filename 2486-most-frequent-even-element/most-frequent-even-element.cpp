class Solution {
  
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size();
        for(int i =0 ; i < n ; i++){
            if(nums[i] % 2 == 0)
            mp[nums[i]]++;
        }
        int ans = -1;
       int maxi = INT_MIN ;
        for(auto it : mp){
            
           const auto& [element, cnt] = it;
             if(maxi < cnt || (cnt == maxi && element < ans)){
                maxi = cnt;
                ans = element;
             }
               
        }
        return ans;
    }
};