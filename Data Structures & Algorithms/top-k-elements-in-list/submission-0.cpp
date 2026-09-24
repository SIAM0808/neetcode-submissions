class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> m;
        for(int i : nums) m[i]++;
        vector<pair<int, int>> ans;
        vector<int> tem;
        for(auto [x, y] : m){
            ans.push_back({y, x});
        }
        sort(ans.begin(), ans.end());
        while(k--) tem.push_back(ans.back().second), ans.pop_back();
        return tem;
    }
};
