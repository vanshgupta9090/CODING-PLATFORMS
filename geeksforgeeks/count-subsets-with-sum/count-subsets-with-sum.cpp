
class Solution {
public:
    int solve(int i, int sum, vector<int>& arr,
              vector<vector<int>>& dp) {

        if(i == 0) {
            if(sum == 0 && arr[0] == 0) return 2;
            if(sum == 0 || sum == arr[0]) return 1;
            return 0;
        }

        if(dp[i][sum] != -1)
            return dp[i][sum];

        int notTake = solve(i-1, sum, arr, dp);

        int take = 0;

        if(arr[i] <= sum) {
            take = solve(i-1, sum-arr[i], arr, dp);
        }

        return dp[i][sum] = take + notTake;
    }

    int perfectSum(vector<int>& arr, int sum) {

        int n = arr.size();

        vector<vector<int>> dp(n, vector<int>(sum+1, -1));

        return solve(n-1, sum, arr, dp);
    }
};
