class Solution {
public:
    vector<int> dp;
    int n;
    int f(int i, string &s){
        if(i == n) return 1;
        if(s[i] == '0') return 0;
        if(i > n) return 0;
        if(i + 1 < n && s[i] == '0' && s[i+1] == '0') return 0;
        if(dp[i] != -1) return dp[i];
        int ways = 0;
        if(i + 1 < n && s[i] != '0'){
            if(s[i] == '1') ways += f(i+2, s);
            else if(s[i] == '2' && s[i+1] <= '6') ways += f(i+2, s);
        }
        ways += f(i+1, s);
        return dp[i] = ways;
    }
    int numDecodings(string s) {
        this->n = s.size();
        if(s[0] == '0') return 0;
        dp.assign(n, -1);
        int cnt = f(0, s);
        return cnt;
    }
};
