class Solution {
public:
vector<vector<int>> dp;
vector<int> v;
int n, sz;
    int f(int i, int val){
        if(i == n) return val == 0;
        if(dp[i][val+2*sz] != -1) return dp[i][val + 2*sz];
        int ways = 0;
        ways += f(i+1, val - v[i]);
        ways += f(i+1, val + v[i]);
        return dp[i][val + 2*sz] = ways;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        this->n = nums.size();
        this->v = nums;
        sz = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > sz) return 0;
        dp.assign(n, vector<int>(4*sz+1, -1));
        return f(0, target);
    }
};
