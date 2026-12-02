class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        int cnt = 0;
        int i = 0 , j = n-1;
        sort(people.begin() , people.end());
        while(i <= j){
            if(people[i] + people[j] <= limit){
                cnt++;
                i++ , j--;
            }
            else if(people[j] <= limit ){
                cnt++;
                j--;
            }
            else break;
        }
        return cnt;
    }
};