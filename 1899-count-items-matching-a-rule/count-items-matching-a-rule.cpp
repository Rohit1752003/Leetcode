class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int n = items.size();

        int cnt =0;
        string type = "type" , color = "color" , name = "name";
        for(auto it : items){
            string currType = it[0];
            string currColor = it[1];
            string currName = it[2];


            if(ruleKey == type && ruleValue == currType )cnt++;
            if(ruleValue == currName && ruleKey == name )cnt++;
            if( ruleValue == currColor && ruleKey == color)cnt++;
            
        }
        return cnt;
    }
};