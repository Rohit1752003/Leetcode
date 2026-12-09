class Solution {
public:
    void Reverse(vector<char>& s, int low , int high ){
        if(low >= high )return ;

        swap(s[low], s[high]);
        Reverse(s, low+1, high-1);
    }
    void reverseString(vector<char>& s) {
      int low =0 , n = s.size(), high = n-1;
      Reverse(s, low , high );  
    }
};