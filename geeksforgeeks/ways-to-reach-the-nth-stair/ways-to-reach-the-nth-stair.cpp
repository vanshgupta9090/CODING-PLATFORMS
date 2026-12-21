
class Solution {
public:
    int countWays(int n) {

        const int MOD = 1000000007;

        if(n == 1 || n == 0)
            return 1;

        int prev2 = 1;
        int prev1 = 1;

        for(int i = 2; i <= n; i++) {

            int curr = (prev1 + prev2) % MOD;

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};
