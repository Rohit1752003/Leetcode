class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();

        int baseSum = 0;
        int MaxWindowGain = 0;

        for(int i = 0; i < n; i++) {
            if(grumpy[i] == 0)
                baseSum += customers[i];
        }

        int temp = 0;
        int l = 0;

        for(int r = 0; r < n; r++) {

            if(grumpy[r] == 1)
                temp += customers[r];

            if(r - l + 1 == minutes) {
                MaxWindowGain = max(MaxWindowGain, temp);

                if(grumpy[l] == 1)
                    temp -= customers[l];

                l++;
            }
        }

        return baseSum + MaxWindowGain;
    }
};