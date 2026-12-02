class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n = tokens.size();

        int score = 0;
        int maxScore = 0;
        sort(tokens.begin() , tokens.end());
        int i = 0 , j = n-1;
      while(i<= j){

            if(power >= tokens[i]){
                score++;
                power -= tokens[i];
                maxScore = max(maxScore , score  );
                i++;
            }
            else if(score >= 1) {
                power += tokens[j];
                score -= 1;
                j--;
            }
            else break;
           
        }
        return maxScore ;
    }
};