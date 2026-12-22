class Solution {
public:
    int mySqrt(int x) {
      int low= 1;
      int high = x;
    //   int ans =0;
      while(low<=high){
        long long mid = low+(high-low)/2;
        long long  squre= mid*mid;
        if(squre==x){
            return  mid;
           
        }
        else if(squre >x) high = mid-1;
        else low = mid +1;
      } 
      return low-1;
    }
};