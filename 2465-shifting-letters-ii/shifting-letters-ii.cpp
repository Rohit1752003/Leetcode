class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
       vector<int> ans(s.length() + 1 , 0);

        for (const auto& it : shifts) {
            int start = it[0];
            int end = it[1];
            int direction = it[2];

            if(direction == 1){
                ans[start] += 1;
                ans[end + 1] -= 1;
            }
            else {
                ans[start] -= 1;
                ans[end + 1] += 1;
            }
           
        }
        int shift =  0;

        for(int i = 0 ; i < ans.size() ; i++){
            shift += ans[i];

            int move = ((s[i] - 'a' ) + shift   ) % 26;
             if(move < 0) move += 26;


            s[i] =  'a' + move;
        }
        return s;
       
    }
};
