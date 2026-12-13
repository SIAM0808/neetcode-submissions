class Solution {
   public:
    vector<vector<int>> dp;
    vector<int> v;
    int n;
    int f(int i, int sum) {
        if (i == n) return sum == 0;
        if (dp[i][sum] != -1) return dp[i][sum];
        int ways = 0;
        if (sum - v[i] >= 0) ways += f(i, sum - v[i]);
        ways += f(i + 1, sum);
        return dp[i][sum] = ways;
    }
    int coinChange(vector<int>& coins, int amount) {
        this->n = coins.size();
        // sort(coins.begin(), coins.end());
        this->v = coins;
        dp.assign(n, vector<int>(amount + 1, -1));
        return f(0, amount);
    }
    int change(int amount, vector<int>& coins) {
        int ans = coinChange(coins, amount);
        if(ans == -1) return 0;
        return ans;
    }
};
