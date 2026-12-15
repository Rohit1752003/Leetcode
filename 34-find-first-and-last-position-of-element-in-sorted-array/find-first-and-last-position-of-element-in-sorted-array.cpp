class Solution {
    void lb (vector<int>& nums , int target , int n , int &ans){
        int low = 0  , high = n-1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(nums[mid] == target){
                ans =mid;
                high =  mid -1;

            }
            else if (nums[mid] > target)high = mid -1;
            else low = mid + 1;
        }

    }
     void ub (vector<int>& nums , int target , int n , int& ans){
        int low = 0  , high = n-1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(nums[mid] == target){
                ans =mid;
                low =  mid + 1;

            }
            else if (nums[mid] > target)high = mid -1;
            else low = mid + 1;
        }

    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();

        int a = -1 , b = -1;

        lb(nums , target , n , a);
        ub(nums , target , n , b);
        return {a , b};
    }
};