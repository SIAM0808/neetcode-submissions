class Solution {
public:
    vector<int> sortColors(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        return nums;
    }
};