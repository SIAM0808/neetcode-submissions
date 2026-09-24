class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        set<string> s;
        map<string, vector<string>> mp;
        for(auto i : strs) {
            auto j = i;
            sort(i.begin(), i.end());
            // s.insert(i);
            mp[i].push_back(j);
        }
        vector<vector<string>> ans;
        for(auto [x, y] : mp) ans.push_back(y);
        return ans;
    }
};
