class Solution {
public:
string s;
int n;
vector<vector<int>> dp;
    int f(int i, int j){
        if(i >= j) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] == s[j]) return dp[i][j] = f(i+1, j-1);
        return dp[i][j] = 0;
    }
    string longestPalindrome(string s) {
        this -> s = s;
        n = s.size();
        dp.assign(n, vector<int>(n, -1));
        int ans = 1;
        int pos = 0;
        for(int i=0; i<n; i++){
            for(int j=i; j<n; j++){
                if(f(i, j)){
                    if(ans < j - i + 1){
                        pos = i;
                        ans = max(ans, j - i + 1);
                    }
                }
            }
        }
        return s.substr(pos, ans);
    }
};
