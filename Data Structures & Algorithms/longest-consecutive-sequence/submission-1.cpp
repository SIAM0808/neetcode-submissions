class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        map<int, int> mp;
        int ans = 1;
        if(n == 0) ans = 0;
        for(int i : nums){
            mp[i] = max(mp[i], mp[i-1] + 1);
            // cerr << i << " " << mp[i-1] << endl;
            ans = max(ans, mp[i]);
        }
        return ans;
    }
};
