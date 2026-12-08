class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        vector<int>ans(n);
        // int i = 0;
       
        // while(i < n){
        //      int maxi = -1;
        //     if(i + 1 < n ){
        //         maxi= *max_element(arr.begin() + i+1 , arr.end());
        //     }

        //     ans[i] = maxi;
        //     i++;
        // }
        // 2nd APproach right to left scan and remeber largest seen so far

         int rightMax = -1;
         for(int i = n-1 ; i>=0 ; i--){
            int largest = arr[i];
            ans[i] = rightMax;
            rightMax = max(rightMax , largest);
         }
        return ans;
    }
};