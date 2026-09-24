class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
       map<int, int> mp;
       for(int i : nums) mp[i]++;
       vector<pair<int, int>> v;
       for(auto [x, y] : mp){
        v.push_back({y, x});
       } 
       sort(v.begin(), v.end(), [&](pair<int, int> &a, pair<int, int> &b){
        if(a.first == b.first) return a.second > b.second;
        return a.first < b.first;
       });
       vector<int> res;
    for(auto [x, y] : v){
        while(x--) res.push_back(y);
    }
    return res;
    }
};