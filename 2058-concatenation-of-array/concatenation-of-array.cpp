class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
         vector<int>ans;
        int i = 0;
        while(i < n){
             ans.push_back(nums[i]);
             i++;
        }
        i= 0 ;
        while(i < n){
            ans.push_back(nums[i]);i++;
        }
        return ans;
           
     
    }
};