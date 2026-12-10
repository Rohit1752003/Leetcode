class Solution {
public:
    bool canFormArray(vector<int>& arr, vector<vector<int>>& pieces) {
        int n = arr.size();
        int i = 0;

        while(i < n) {
            bool found = false;

            for(auto &it : pieces) {
                if(arr[i] == it[0]) {
                    for(int j = 0; j < it.size(); j++) {
                        if(i >= n || arr[i] != it[j])
                            return false;

                        i++;
                    }

                    found = true;
                    break;
                }
            }

            if(!found) return false;
        }

        return true;
    }
};