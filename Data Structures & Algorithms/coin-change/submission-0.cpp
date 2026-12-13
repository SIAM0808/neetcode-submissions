class Solution {
public:
    vector<vector<int>> dp;
    vector<int> v;
    int n;
    int f(int i, int sum){
        if(i == n) return sum == 0 ? 0 : 1e9;
        if(dp[i][sum] != -1) return dp[i][sum];
        int ways = INT_MAX;
        if(sum - v[i] >= 0) ways = min(ways, 1 + f(i, sum - v[i]));
        ways = min(ways, f(i+1, sum));
        return dp[i][sum] = ways;
    }
    int coinChange(vector<int>& coins, int amount) {
        this->n = coins.size();
        sort(coins.begin(), coins.end());
        this->v = coins;
        dp.assign(n, vector<int>(amount+1, -1));
        int ans = f(0, amount);
        return ans >= 1e9 ? -1 : ans;
    }
};
