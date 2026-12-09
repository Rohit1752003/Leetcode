class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
        ans.reserve(n);
        // for (int i = 0; i < n && ans.size() < n; i++) {
        //     ans.push_back(arr[i]);
        //     if (arr[i] == 0 && ans.size() < n) {
        //         ans.push_back(0);
        //     }
        // }
    int zeros = 0;
    for(int i =0 ; i < n ; i++){
        if(arr[i] == 0)zeros++;
    }
    zeros *= 2;
    for(int i = 0 ; i < n && ans.size() < n ; i++){
        ans.push_back(arr[i]);
        if(arr[i] == 0 && ans.size() < n){
            ans.push_back(0);
            zeros--;
        }
    }

     arr = ans;
}
};