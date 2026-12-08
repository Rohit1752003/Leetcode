class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n);
      vector<pair<int , int>>arr(n);

      for(int i = 0 ; i < n ; i++){
        arr.push_back({nums[i] , i});
      }
      sort(arr.begin() , arr.end() , greater<pair<int , int>>()); 
        int cnt = 0;
        for(int i = 0 ; i < n-1 ; i++){
            int element = arr[i].first;
            int index = arr[i].second;
            for(int j = 1 ; j < n ; j++){
                if(arr[i].first > arr[j].first)cnt++;
            }
            ans[index] = cnt;
            cnt = 0;
        }
        return ans;
    }
};