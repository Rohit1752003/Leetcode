// class ProductOfNumbers {
//     vector<int>suffix , nums;
//    void solve() {
//         int n = nums.size();
//         suffix.resize(n);

//         if (n == 0) return;

//         suffix[n-1] = nums[n-1];

//         for (int i = n-2; i >= 0; i--) {
//             suffix[i] = suffix[i+1] * nums[i];
//         }
//     }
// public:
//     ProductOfNumbers() {
        
//     }
    
//     void add(int num) {
//         nums.push_back(num);
//         solve();
//     }
    
//     int getProduct(int k) { 
      
//        int n = nums.size();
//           for (int i = n-k; i < n; i++) {
//             if (nums[i] == 0) return 0;
//         }
//        return suffix[n-k];
//     }
// };

// /*
//  * Your ProductOfNumbers object will be instantiated and called as such:
//  * ProductOfNumbers* obj = new ProductOfNumbers();
//  * obj->add(num);
//  * int param_2 = obj->getProduct(k);
//  */

class ProductOfNumbers {
    vector<int> suffix;

public:
    ProductOfNumbers() {}

    void add(int num) {
        if (num == 0) {
            suffix.clear();
            return;
        }

        if (suffix.empty()) {
            suffix.push_back(num);
        } else {
            suffix.push_back(suffix.back() * num);
        }
    }

    int getProduct(int k) {
        int n = suffix.size();

        if (k > n) return 0;

        if (k == n) return suffix[n - 1];

        return suffix[n - 1] / suffix[n - k - 1];
    }
};