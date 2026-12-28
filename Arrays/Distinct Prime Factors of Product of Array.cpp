class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        // Since nums[i] <= 1000, any prime factor is <= 1000
        bool seen[1001] = {false};
        int count = 0;
        
        for (int n : nums) {
            for (int d = 2; d * d <= n; ++d) {
                if (n % d == 0) {
                    if (!seen[d]) {
                        seen[d] = true;
                        count++;
                    }
                    while (n % d == 0) {
                        n /= d;
                    }
                }
            }
            if (n > 1 && !seen[n]) {
                seen[n] = true;
                count++;
            }
        }
        
        return count;
    }
};