class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> nums(n);

        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') nums[i] = 0;
            else nums[i] = -1;
        }

        int minBucket = 0;

        int i = 0;
        while(i < n) {

            if(nums[i] != 0) {
                i++;
                continue;
            }

            // Already has bucket on left or right
            if((i > 0 && nums[i-1] == 1) ||
               (i+1 < n && nums[i+1] == 1)) {
                i++;
                continue;
            }

            // Prefer placing bucket on right
            if(i+1 < n && nums[i+1] == -1) {
                nums[i+1] = 1;
                minBucket++;
            }

            // Otherwise place bucket on left
            else if(i > 0 && nums[i-1] == -1) {
                nums[i-1] = 1;
                minBucket++;
            }

            else {
                return -1;
            }

            i++;
        }

        return minBucket;
    }
};