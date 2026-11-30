class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
      
        int zeros = 0;
        for(int i = 0 ; i < n ; i++){
            if(nums[i] == 0 )zeros++;
        }

       std::erase(nums, 0); 

        for(int i = 0 ; i < zeros ; i++){
            nums.push_back(0);
        }
       
    }
};