class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int mx = *max_element(nums.begin(), nums.begin() + k);
        vector<int> res = {mx};
        multiset<int> ms(nums.begin(), nums.begin() + k);
        for(int i=k; i<nums.size(); i++){
            auto it = ms.find(nums[i-k]);
            ms.erase(it);
            ms.insert(nums[i]);
            res.push_back(*prev(ms.end()));
        }
        return res;
    }
};
