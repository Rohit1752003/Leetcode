class Solution {
public:
    vector<int> advantageCount(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        vector<pair<int , int>> arr;
        for(int i = 0 ; i < n ; i++)arr.push_back({nums2[i] , i});


        vector<int> ans(n);

        sort(arr.begin() , arr.end() , greater<pair<int , int>>());
         sort(nums1.begin() , nums1.end());

        int i  = n-1 , k = 0  , j  = 0;

        while( j < n ){
            int value = arr[j].first;
            int index = arr[j].second;

            if(nums1[i] > value){
                ans[index]= nums1[i];
                i--;
                j++;
            }
            else{
                ans[index] = nums1[k];
                k++;
                j++;
                
            }

        }

        
         return ans;

    }
};