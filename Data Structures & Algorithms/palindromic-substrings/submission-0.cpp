class Solution {
public:
string s;
int n;
vector<vector<int>> dp;
    int isPalindrome(int i, int j) {
        if (i >= j) return 1;
        if (dp[i][j] != -1) return dp[i][j];
        
        if (s[i] == s[j]) return dp[i][j] = isPalindrome(i + 1, j - 1);
        return dp[i][j] = 0;
    }

    int countSubstrings(string s) {
        this->s = s;
        n = s.size();
        dp.assign(n, vector<int>(n, -1));

        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                ans += isPalindrome(i, j);
            }
        }
        return ans;
    }
};
